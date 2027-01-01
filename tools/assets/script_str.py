#!/usr/bin/env python3
"""script_str.py — codec dialog bank script RIFF/SCR FOMT.

Replacement dialog dari `.incbin baserom.gba` ke source teks pola
pokeemerald-expansion: satu berkas `.inc` per script berisi label
`gText_<idx>_<str>::` + `.string "..."`, chunk selain `STR ` disimpan
sebagai baris hex verbatim di kepala berkas (`@ CODE hex: ...`).

Framing yang terverifikasi (Task 0, docs/decomp/DIALOG-INVENTARIS.md):
header 12 B `RIFF`+length+`SCR `; `length` = offset akhir chunk terakhir
dari awal script. Chunk menutup `[12, length)`. Script berikutnya mulai
di `align4(off+length)`; padding itu termasuk dalam blob per script.

Mode:
  decode --rom baserom.gba --offset 0x... --index N --out x.inc
  decode --bank --rom baserom.gba --outdir assets/text/scripts
  encode --json x.inc --charmap assets/text/charmap.txt --out x.bin
  verify --json x.inc --charmap ... --rom baserom.gba [--offset ...]
  verify --bank assets/text/scripts --charmap ... --rom baserom.gba

Tidak menjalankan build dan tidak menyentuh `asm/data/*.s`.
"""
import argparse
import hashlib
import json
import re
import struct
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]

ESCAPES = {
    0x05: "\\p",      # akhir pesan (jump-table case 5: ikon lanjut)
    0x0C: "\\f",      # selalu setelah \p: lanjut teks berikutnya
    0x0A: "\\n",      # \r\n selalu berpasangan -> \n menelan keduanya
}
ESCAPES_INV = {v: k for k, v in ESCAPES.items()}


class ScriptError(ValueError):
    pass


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def align4(n):
    return (n + 3) & ~3


def _font_dir():
    return REPO / "assets" / "gfx" / "fonts"


def load_charmap(charmap_path):
    """BACA assets/text/charmap.txt -> {char: bytes}.

    Bentuk berkas meniru pokeemerald-expansion/charmap.txt:
    satu baris `'<char>' = <hexbyte>` (kode 1-byte) atau
    `'<char>' = <hexbyte><hexbyte>` (kode 2-byte SJIS). Baris
    yang diawali # adalah komentar. Bila berkas belum ada,
    bangun dari glyph_index yang statusnya rom-exact.
    """
    path = Path(charmap_path)
    if not path.exists():
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(build_charmap_text())
    out = {}
    for line in path.read_text().splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        m = re.match(r"^'(.*)'\s*=\s*([0-9A-Fa-f]+)$", line)
        if not m:
            raise ScriptError(f"baris charmap tidak dikenal: {line!r}")
        ch, hexv = m.group(1), m.group(2)
        if ch == "\\'":
            ch = "'"
        out[ch] = bytes.fromhex(hexv)
    return out


def build_charmap_text():
    """Peta karakter dari kode yang glyph-nya ada di glyph_index.

    Kode 1-byte: glyph_index_084fa7a0 (entri >= 0).
    Kode 2-byte: glyph_index_08523290, indeks = 189*lead_off + (trail-0x40)
      dengan lead 0x81..0x9F (0..30) dan 0xE0..0xEA (31..41).
    Byte yang glyph-nya tidak ada tidak diberi peta: encoder
    menolak karakter tanpa peta. Arah sebaliknya (byte -> char)
    memakai decode Shift-JIS Python; byte hasil decode yang
    tidak ada di peta dibuatkan barisnya agar round-trip utuh.
    """
    lines = ["# Dihasilkan script_str.py dari glyph_index rom-exact.",
             "# Jangan sunting manual — ubah glyph_index bila perlu.",
             "# Bentuk: '<char>' = <hex> (pokeemerald-expansion/charmap.txt)"]
    seen = {}
    try:
        g1 = json.loads((_font_dir() / "glyph_index_084fa7a0.json").read_text())
        for code, val in enumerate(g1["source"]["entries"]):
            if val < 0 or code == 0:
                continue
            ch = bytes([code]).decode("shift_jis", errors="ignore")
            if ch and len(ch) == 1 and ch not in seen:
                seen[ch] = bytes([code])
    except (OSError, KeyError, json.JSONDecodeError):
        pass
    try:
        g2 = json.loads((_font_dir() / "glyph_index_08523290.json").read_text())
        entries = g2["source"]["entries"]
        leads = list(range(0x81, 0xA0)) + list(range(0xE0, 0xEB))
        for li, lead in enumerate(leads):
            for trail in range(0x40, 0x100):
                idx = 189 * li + (trail - 0x40)
                if idx >= len(entries) or entries[idx] < 0:
                    continue
                raw = bytes([lead, trail])
                ch = raw.decode("shift_jis", errors="ignore")
                if ch and len(ch) == 1 and ch not in seen:
                    seen[ch] = raw
    except (OSError, KeyError, json.JSONDecodeError):
        pass
    for ch in sorted(seen):
        esc = ch.replace("'", "\\'")
        lines.append("'%s' = %s" % (esc, seen[ch].hex().upper()))
    return "\n".join(lines) + "\n"


def parse_script(blob):
    """blob -> (header_info, chunks list). Framing Task 0; ScriptError bila rusak."""
    if len(blob) < 12 or blob[0:4] != b"RIFF" or blob[8:12] != b"SCR ":
        raise ScriptError("magic RIFF/SCR tidak cocok")
    length = struct.unpack_from("<I", blob, 4)[0]
    if length < 12 or length > len(blob):
        raise ScriptError(f"length {length} di luar blob {len(blob)} B")
    chunks = []
    pos = 12
    while pos < length:
        if pos + 8 > length:
            raise ScriptError(f"chunk header melewati akhir di +{pos}")
        magic = blob[pos:pos+4]
        clen = struct.unpack_from("<I", blob, pos+4)[0]
        if clen < 4 or pos + 8 + clen > length:
            raise ScriptError(f"chunk {magic!r} panjang {clen} tidak muat")
        body = blob[pos+8:pos+8+clen]
        if magic == b"CODE":
            if len(body) < 4 or struct.unpack_from("<I", body, 0)[0] + 4 != clen:
                raise ScriptError("CODE code_length+4 != chunk.length")
        elif magic == b"STR ":
            if len(body) < 4:
                raise ScriptError("STR kosong")
            cnt = struct.unpack_from("<I", body, 0)[0]
            if 4 + cnt * 4 > clen:
                raise ScriptError("STR count melewati chunk")
            offs = struct.unpack_from("<%dI" % cnt, body, 4)
            pool_at = 4 + cnt * 4
            strs = []
            for o in offs:
                if pool_at + o >= clen:
                    raise ScriptError("offset STR melewati pool")
                z = body.find(b"\x00", pool_at + o)
                if z < 0:
                    raise ScriptError("string STR tanpa null")
                strs.append(body[pool_at+o:z])
            chunks.append({"magic": "STR ", "strings": strs})
            pos += 8 + clen
            continue
        elif magic == b"JUMP":
            pass
        else:
            raise ScriptError(f"magic chunk tak dikenal {magic!r}")
        chunks.append({"magic": magic.decode("latin1"), "body_hex": body.hex()})
        pos += 8 + clen
    if pos != length:
        raise ScriptError(f"chunk tiling berakhir +{pos} != length {length}")
    return {"length": length}, chunks


def bytes_to_text(raw, rev):
    """Byte pool -> teks .string. rev: {bytes: char} dari build_charmap (lazy)."""
    out = []
    i = 0
    while i < len(raw):
        b = raw[i]
        if b == 0x0D and i + 1 < len(raw) and raw[i+1] == 0x0A:
            out.append("\\n"); i += 2; continue
        if b in ESCAPES:
            out.append(ESCAPES[b]); i += 1; continue
        if b == 0xFF:
            # placeholder variabel (nama pemain) — penanganan di
            # pemanggil GetString, bukan renderer; tetap escape hex
            out.append("\\xFF"); i += 1; continue
        if b < 0x20 or b == 0x5C or b == 0x22:
            out.append("\\x%02X" % b); i += 1; continue
        two = raw[i:i+2]
        if len(two) == 2 and two in rev:
            out.append(rev[two]); i += 2; continue
        if bytes([b]) in rev:
            out.append(rev[bytes([b])]); i += 1; continue
        # fallback SJIS (byte >= 0x80 yang tak ada di peta)
        if b >= 0x80 and i + 1 < len(raw):
            ch = raw[i:i+2].decode("shift_jis", errors="ignore")
            if len(ch) == 1 and ch.encode("shift_jis", errors="ignore") == raw[i:i+2]:
                out.append(ch); i += 2; continue
        if 0x20 <= b < 0x7F:
            out.append(chr(b)); i += 1; continue
        out.append("\\x%02X" % b); i += 1
    return "".join(out)


def decode_script(blob, index=0, charmap=None):
    """blob (termasuk padding align4) -> teks .inc."""
    blob = bytes(blob)
    if charmap is None:
        charmap = load_charmap(REPO / "assets" / "text" / "charmap.txt")
    rev = {v: k for k, v in charmap.items()}
    _info, chunks = parse_script(blob)
    size = _info["length"]
    padded = align4(size)
    if padded > len(blob):
        raise ScriptError("blob lebih pendek dari length+padding")
    pad_hex = blob[size:padded].hex()
    lines = [f"@ rom: (script {index}) size 0x{size:X} sha256:{sha256(blob[:size])}"]
    for c in chunks:
        if c["magic"] == "STR ":
            if not c["strings"]:
                lines.append("@ STR0 placeholder")
            for si, raw in enumerate(c["strings"]):
                lines.append(f'gText_{index:04d}_{si:04d}::')
                lines.append(f'\t.string "{bytes_to_text(raw, rev)}"')
        else:
            lines.append(f"@ {c['magic']} hex: {c['body_hex']}")
    if pad_hex:
        lines.append(f"@ pad hex: {pad_hex}")
    return "\n".join(lines) + "\n"


def text_to_bytes(text, charmap):
    out = bytearray()
    i = 0
    while i < len(text):
        ch = text[i]
        if ch == "\\":
            if i + 1 >= len(text):
                raise ScriptError("escape menggantung di akhir string")
            nxt = text[i+1]
            if nxt in ("n", "p", "f") and ("\\" + nxt) in ESCAPES_INV:
                if nxt == "n":
                    out += b"\r\n"
                else:
                    out.append(ESCAPES_INV["\\" + nxt])
                i += 2; continue
            if nxt == "x":
                hexpart = text[i+2:i+4]
                if len(hexpart) != 2 or not re.fullmatch(r"[0-9A-Fa-f]{2}", hexpart):
                    raise ScriptError(f"escape \\x tidak valid: {text[i:i+4]!r}")
                out.append(int(hexpart, 16)); i += 4; continue
            if nxt == '"':
                out += charmap.get('"', b'"'); i += 2; continue
            if nxt == "\\":
                out += charmap.get("\\", b"\\"); i += 2; continue
            raise ScriptError(f"escape tak dikenal \\{nxt}")
        if ch in charmap:
            out += charmap[ch]; i += 1; continue
        raise ScriptError(f"karakter tanpa peta di charmap: {ch!r}")
    return bytes(out)


TABLE_OFF = 0xF89D4
TABLE_COUNT = 1328  # entri 1..1328; entri 0 = null


def bank_entries(rom):
    """[(index, offset, padded_blob)] dari tabel gUnk_080F89D4.

    Memvalidasi packing Task 0: script berikutnya tepat di
    align4(akhir script sebelumnya). ScriptError bila menyimpang.
    """
    entries = []
    prev_end = None
    for idx in range(1, TABLE_COUNT + 1):
        ptr = struct.unpack_from("<I", rom, TABLE_OFF + idx * 4)[0]
        if ptr < 0x8000000:
            raise ScriptError(f"entri tabel {idx} bukan pointer ROM: 0x{ptr:08X}")
        off = ptr - 0x8000000
        length = struct.unpack_from("<I", rom, off + 4)[0]
        padded = align4(off + length)
        if prev_end is not None and off != prev_end:
            raise ScriptError(
                f"bank tidak rapat: script {idx} di 0x{off:X}, "
                f"script sebelumnya berakhir padded 0x{prev_end:X}")
        entries.append((idx, off, rom[off:padded]))
        prev_end = padded
    return entries


def decode_bank(rom, outdir, charmap):
    """Decode seluruh bank -> satu .inc per script. Return daftar path."""
    outdir = Path(outdir)
    outdir.mkdir(parents=True, exist_ok=True)
    paths = []
    for idx, _off, blob in bank_entries(rom):
        path = outdir / f"script_{idx:04d}.inc"
        path.write_text(decode_script(blob, index=idx, charmap=charmap))
        paths.append(path)
    return paths


def verify_bank(bankdir, rom, charmap):
    """Encode(concat .inc bankdir) == slice ROM script pertama..terakhir.

    Return (ok, detail). Urutan file = urutan label gText_<idx>_*
    (nama berkas script_<idx>.inc, idx = entri tabel 1..1328).
    """
    entries = bank_entries(rom)
    files = sorted(Path(bankdir).glob("script_*.inc"))
    if len(files) != len(entries):
        raise ScriptError(
            f"jumlah .inc {len(files)} != entri tabel {len(entries)}")
    blob = bytearray()
    for path, (idx, _off, _raw) in zip(files, entries):
        expected_name = f"script_{idx:04d}.inc"
        if path.name != expected_name:
            raise ScriptError(f"urutan bank putus: {path.name} != {expected_name}")
        blob += encode_script(path.read_text(), charmap=charmap)
    start = entries[0][1]
    end = entries[-1][1] + len(entries[-1][2])
    expected = rom[start:end]
    ok = bytes(blob) == expected
    return ok, (f"scripts={len(entries)} bytes={len(blob)} "
                f"rom=0x{start:X}..0x{end:X} sha256={sha256(bytes(blob))}")


SCRIPT_SYMBOL = "gScript{:04d}"


def script_source_path(idx, lang=None):
    """Path .inc untuk script idx: overlay bahasa bila ada, fallback EN."""
    if lang and lang != "en":
        p = REPO / "assets" / "text" / lang / "scripts" / f"script_{idx:04d}.inc"
        if p.exists():
            return p
    return REPO / "assets" / "text" / "scripts" / f"script_{idx:04d}.inc"


def bank_asm(rom):
    """Dua berkas asm hasil generate untuk Task 8 (Fase 2).

    Return (bank_text, table_text):
      bank_text  — badan .rodata berisi label per script + .incbin
                   per script dari build/assets/script_<idx>.bin,
                   dalam urutan & ukuran yang sama dengan blob bank
                   lama (concat byte-identik slice ROM bank).
      table_text — daftar .word untuk gUnk_080F89D4: entri 0 null,
                   entri 1..1328 menunjuk label script yang sama.

    ScriptError bila packing tabel ROM tidak rapat (Task 0 Step 3
    wajib kosong; relokasi diam-diam dilarang di sini).
    """
    entries = bank_entries(rom)
    bank = ["\t@ Dihasilkan `script_str.py gen-bank-asm` — jangan sunting tangan.",
            "\t@ Satu .incbin per script, urutan & ukuran sama dengan blob bank lama."]
    for idx, _off, blob in entries:
        bank.append(f"\t.global {SCRIPT_SYMBOL.format(idx)}")
        bank.append(f"{SCRIPT_SYMBOL.format(idx)}:")
        bank.append(f'\t@ script {idx} ({len(blob)} B) — dari assets/text/scripts/script_{idx:04d}.inc')
        bank.append(f'\t.incbin "build/assets/script_{idx:04d}.bin"')
    table = ["\t@ Dihasilkan `script_str.py gen-bank-asm` — jangan sunting tangan.",
             "\t@ Tabel script: entri 0 null, 1..1328 ke label per-script."]
    table.append("\t\t.word 0")
    for idx, _off, _blob in entries:
        table.append(f"\t\t.word {SCRIPT_SYMBOL.format(idx)}")
    return "\n".join(bank) + "\n", "\n".join(table) + "\n"


def gen_bank_asm(rom, outdir):
    """Tulis bank.inc + table.inc ke outdir; return daftar Path."""
    outdir = Path(outdir)
    outdir.mkdir(parents=True, exist_ok=True)
    bank_text, table_text = bank_asm(rom)
    paths = []
    for name, text in (("bank.inc", bank_text), ("table.inc", table_text)):
        path = outdir / name
        path.write_text(text)
        paths.append(path)
    return paths


def encode_source(meta_path, lang=None):
    """Kontrak encoder manifest: metadata bank -> byte bank hasil encode.

    Membaca `source.dir` (relatif repo) + `source.file_pattern`
    dari metadata; berkas diurutkan berdasar nomor di nama berkas
    (pola `script_%04d.inc`). Dependensi hasil-deterministik:
    charmap `assets/text/charmap.txt` selalu ikut dibaca lewat
    `load_charmap` di `encode_script`.
    """
    meta_path = Path(meta_path)
    meta = json.loads(meta_path.read_text())
    if meta.get("kind") == "text_pool":
        return encode_pool_source(meta_path, lang=lang)
    source = meta.get("source") or {}
    bank_dir = source.get("dir")
    if not bank_dir:
        raise SystemExit(f"{meta_path}: source.dir tidak ada")
    pattern = re.sub(r"%\d*d", "*", source.get("file_pattern", "script_*.inc"))
    root = Path(bank_dir)
    if not root.is_absolute():
        root = meta_path.parent / bank_dir
        if not root.exists():
            root = REPO / bank_dir
    files = sorted(root.glob(pattern))
    if not files:
        raise SystemExit(f"{meta_path}: tidak ada berkas bank di {root} ({pattern})")
    expected = source.get("script_count")
    if expected is not None and expected != len(files):
        raise SystemExit(
            f"{meta_path}: source.script_count {expected} != "
            f"{len(files)} berkas .inc")
    charmap = load_charmap(REPO / "assets" / "text" / "charmap.txt")
    blob = bytearray()
    for path in files:
        blob += encode_script(path.read_text(), charmap=charmap)
    size = int(str(meta.get("rom", {}).get("size", 0)))
    if size and len(blob) != size:
        raise SystemExit(
            f"{meta_path}: hasil encode {len(blob)} B != rom.size {size} B")
    return bytes(blob)



# ---------------------------------------------------------------------
# Pool teks lepas (T2, tracker EKSTRAKSI-TEKS-EN.md): rentang ROM
# campuran segmen biner (tabel pointer/struct/header SRAM/char-map)
# dan string null-terminated yang dibaca renderer func_080ADD78
# lewat func_08050DC8 -> func_08050424 -> func_080ADD5C
# (asm/code_0803EE94.s:31902,33168; asm/code_809E804.s:31179).
# 0x05/0x0D pada renderer itu = kasus jump-table 5/13 yang berakhir
# di panggilan virtual pemilik; escape \p/\n dipakai apa adanya
# (round-trip byte yang mengunci, bukan klaim semantik baru).
#
# Format .inc pool (satu berkas per rentang, meta kind=text_pool):
#   @ blob <simbol|-> off=0x<ROM> size=<n>   pembatas blob (divalidasi)
#   @ hex: <hex>                             segmen biner verbatim
#        (termasuk NUL terminator-nya bila memang ada di ROM)
#   .string "..."                            isi string + NUL implisit;
#        .string "" berturut-turut = padding NUL (byte-identik)
# Blob `text=false` di meta (pointer/struct/char-map) selalu satu
# segmen @ hex: utuh. Blob campuran dipecah per NUL: segmen yang
# round-trip lewat charmap jadi .string, sisanya @ hex:.


def _text_safe(raw, charmap, rev):
    """True bila raw teks manusia: ASCII/escape terbukti, atau
    pasangan SJIS 2-byte yang ada di charmap. Byte >= 0x80 tunggal
    (katakana setengah-lebar/garbage pointer) ditolak -> @ hex:.
    Tetap wajib round-trip identik."""
    i = 0
    while i < len(raw):
        b = raw[i]
        if b in (0x05, 0x09, 0x0C, 0xFF) or 0x20 <= b < 0x7F:
            i += 1
            continue
        if b == 0x0D and i + 1 < len(raw) and raw[i + 1] == 0x0A:
            i += 2
            continue
        if b == 0x0A:
            i += 1
            continue
        if raw[i:i + 2] in rev and len(raw[i:i + 2]) == 2:
            i += 2
            continue
        return False
    try:
        return text_to_bytes(bytes_to_text(raw, rev), charmap) == raw
    except ScriptError:
        return False


def decode_pool_blob(blob, charmap, text=True, hex_prefix=0):
    """Satu blob pool -> daftar baris .inc (tanpa header @ blob)."""
    blob = bytes(blob)
    rev = {v: k for k, v in charmap.items()}
    if not text:
        return ["@ hex: " + blob.hex().upper()] if blob else []
    lines = []
    pos = 0
    if hex_prefix:
        lines.append("@ hex: " + blob[:hex_prefix].hex().upper())
        pos = hex_prefix
    while pos < len(blob):
        nul = blob.find(b"\x00", pos)
        if nul < 0:
            # ekor tanpa NUL: tak bisa jadi .string (akan menambah NUL)
            lines.append("@ hex: " + blob[pos:].hex().upper())
            break
        raw = blob[pos:nul]
        if _text_safe(raw, charmap, rev):
            lines.append('\t.string "' + bytes_to_text(raw, rev) + '"')
        else:
            lines.append("@ hex: " + blob[pos:nul + 1].hex().upper())
        pos = nul + 1
    return lines


def decode_pool(rom, meta, charmap):
    """ROM + meta (source.blobs) -> teks .inc pool penuh."""
    lines = ["@ Pool teks hasil generate `script_str.py decode-pool` "
             "-- jangan sunting header @ blob (ukuran divalidasi encoder).",
             "@ rom: 0x%X size %d sha256:%s"
             % (int(str(meta["rom"]["offset"]), 0), int(meta["rom"]["size"]),
                meta["rom"]["sha256"])]
    for blob in meta["source"]["blobs"]:
        off = int(str(blob["offset"]), 0)
        size = int(blob["size"])
        raw = rom[off:off + size]
        if len(raw) != size:
            raise ScriptError(f"blob {blob.get('symbol')} melewati ROM")
        lines.append("@ blob %s off=0x%X size=%d"
                     % (blob.get("symbol") or "-", off, size))
        if blob.get("symbol"):
            lines.append(f"{blob['symbol']}::")
        lines.extend(decode_pool_blob(
            raw, charmap, text=bool(blob.get("text", True)),
            hex_prefix=int(blob.get("hex_prefix", 0))))
    return "\n".join(lines) + "\n"


def encode_pool_inc(text, charmap=None):
    """Teks .inc pool -> byte rentang (semua blob berurutan)."""
    if charmap is None:
        charmap = load_charmap(REPO / "assets" / "text" / "charmap.txt")
    out = bytearray()
    blob_size = None
    blob_start = 0
    for line in text.splitlines():
        s = line.strip()
        if not s:
            continue
        if s.startswith("@ blob "):
            if blob_size is not None and len(out) - blob_start != blob_size:
                raise ScriptError(
                    f"ukuran blob terakhir {len(out) - blob_start} != "
                    f"@ blob size {blob_size}")
            m = re.match(r"@ blob \S+ off=0x[0-9A-Fa-f]+ size=(\d+)$", s)
            if not m:
                raise ScriptError(f"header @ blob tak dikenal: {s!r}")
            blob_size = int(m.group(1))
            blob_start = len(out)
            continue
        if s.startswith("@"):
            m = re.match(r"@ hex:\s*([0-9A-Fa-f]*)$", s)
            if m:
                out += bytes.fromhex(m.group(1))
                continue
            continue  # komentar lain (kepala berkas) diabaikan
        if s.endswith("::"):
            continue
        m = re.match(r'\.string\s+"(.*)"\s*$', s)
        if m:
            out += text_to_bytes(m.group(1), charmap) + b"\x00"
            continue
        raise ScriptError(f"baris .inc pool tak dikenal: {s!r}")
    if blob_size is not None and len(out) - blob_start != blob_size:
        raise ScriptError(
            f"ukuran blob terakhir {len(out) - blob_start} != "
            f"@ blob size {blob_size}")
    return bytes(out)


def encode_pool_source(meta_path, lang=None):
    """Kontrak encoder manifest untuk kind text_pool (satu .inc)."""
    meta_path = Path(meta_path)
    meta = json.loads(meta_path.read_text())
    rel = (meta.get("source") or {}).get("file")
    if not rel:
        raise SystemExit(f"{meta_path}: source.file tidak ada (text_pool)")
    path = REPO / rel
    if not path.exists():
        path = meta_path.parent / rel
    if lang and lang != "en":
        alt = REPO / "assets" / "text" / lang / path.name
        if alt.exists():
            path = alt
    charmap = load_charmap(REPO / "assets" / "text" / "charmap.txt")
    blob = encode_pool_inc(path.read_text(), charmap=charmap)
    size = int(str(meta.get("rom", {}).get("size", 0)))
    if size and len(blob) != size:
        raise SystemExit(
            f"{meta_path}: hasil encode pool {len(blob)} B != rom.size {size} B")
    return blob


def pool_asm(meta, build_dir="build"):
    """Fragmen asm hasil generate: label per blob + .incbin irisan bin.

    Bin pool adalah satu berkas build/assets/<symbol>.bin; .incbin
    dengan skip/count mengambil irisan tiap blob, jadi label tetap
    menunjuk byte yang sama persis.
    """
    binname = "%s/assets/%s.bin" % (build_dir, meta["symbol"])
    lines = ["\t@ Dihasilkan `script_str.py gen-pool-asm` -- jangan sunting tangan.",
             "\t@ Satu .incbin irisan per blob dari bin pool %s;" % binname,
             "\t@ urutan & ukuran sama dengan .incbin baserom lama."]
    off_start = None
    for blob in meta["source"]["blobs"]:
        off = int(str(blob["offset"]), 0)
        if off_start is None:
            off_start = off
        skip = off - off_start
        sym = blob.get("symbol")
        if sym:
            lines.append(f"\t.global {sym}")
            lines.append(f"{sym}:")
        lines.append("\t@ blob %s (0x%X, %d B) skip 0x%X"
                     % (sym or "-", off, int(blob["size"]), skip))
        lines.append('\t.incbin "%s", 0x%X, 0x%X'
                     % (binname, skip, int(blob["size"])))
    return "\n".join(lines) + "\n"




MOD_SCRIPT_SYMBOL = "gScriptReloc{:04d}"


def gen_mod_asm(rom, charmap, outdir, build_dir="build-mod", lang=None):
    """Tulis mod_bank.inc, mod_table.inc, mod_reloc.inc untuk PROFIL=mod.

    Script yang ukurannya tetap di tempat (label gScript<idx>); script
    yang berubah ukuran direlokasi ke section .mod_scripts dengan label
    gScriptReloc<idx>, sedangkan slot lamanya tetap memakai byte ROM
    asli (`.incbin baserom`). Tabel mengarah ke label relokasi hanya
    untuk script yang berubah ukuran.
    """
    entries = bank_entries(rom)
    outdir = Path(outdir)
    outdir.mkdir(parents=True, exist_ok=True)
    bank = ["\t@ Dihasilkan `script_str.py gen-mod-asm` — jangan sunting tangan.",
            "\t@ PROFIL=mod: script yang berubah ukuran memakai byte ROM asli di slot lama."]
    table = ["\t@ Dihasilkan `script_str.py gen-mod-asm` — jangan sunting tangan.",
             "\t@ PROFIL=mod: entri script relokasi menunjuk gScriptReloc<idx>."]
    reloc = ["\t@ Dihasilkan `script_str.py gen-mod-asm` — jangan sunting tangan.",
             "\t@ PROFIL=mod: script yang berubah ukuran."]
    table.append("\t\t.word 0")
    changed = []
    for idx, off, blob in entries:
        path = script_source_path(idx, lang)
        encoded = encode_script(path.read_text(), charmap=charmap)
        orig = bytes(blob)
        label = SCRIPT_SYMBOL.format(idx)
        if encoded == orig or len(encoded) == len(orig):
            bank.append(f"\t.global {label}")
            bank.append(f"{label}:")
            bank.append(f'\t.incbin "{build_dir}/assets/script_{idx:04d}.bin"')
            table.append(f"\t\t.word {label}")
            if encoded != orig:
                changed.append((idx, "in-place"))
        else:
            bank.append(f"\t.global {label}")
            bank.append(f"{label}:")
            bank.append(f'\t.incbin "baserom.gba", 0x{off:X}, 0x{len(orig):X}')
            rlabel = MOD_SCRIPT_SYMBOL.format(idx)
            table.append(f"\t\t.word {rlabel}")
            reloc.append(f"\t.global {rlabel}")
            reloc.append(f"{rlabel}:")
            reloc.append(f'\t.incbin "{build_dir}/assets/script_{idx:04d}.bin"')
            changed.append((idx, "reloc"))
    for name, lines in (("mod_bank.inc", bank), ("mod_table.inc", table),
                        ("mod_reloc.inc", reloc)):
        (outdir / name).write_text("\n".join(lines) + "\n")
    for meta_path in sorted((REPO / "assets" / "text").glob("pool_*.meta.json")):
        meta = json.loads(meta_path.read_text())
        pool_name = Path(meta["source"]["file"]).stem
        (outdir / f"mod_{pool_name}.inc").write_text(
            pool_asm(meta, build_dir=build_dir))
    return changed



def _parse_inc(text):
    lines = [l for l in text.splitlines() if l.strip()]
    return lines


def encode_script(text, charmap=None):
    """Teks .inc -> byte script (termasuk padding align4)."""
    if charmap is None:
        charmap = load_charmap(REPO / "assets" / "text" / "charmap.txt")
    chunks_out = []
    str_blobs = []
    placeholder_str0 = False
    pad_hex = ""
    for line in text.splitlines():
        s = line.strip()
        if s.startswith("@"):
            m = re.match(r"@\s*(\w{3,4}|pad)\s+hex:\s*([0-9A-Fa-f]*)", s)
            if s == "@ STR0 placeholder":
                placeholder_str0 = True
                continue
            if m:
                kind, hexv = m.group(1), m.group(2)
                if kind == "pad":
                    pad_hex = hexv
                else:
                    chunks_out.append((kind, bytes.fromhex(hexv)))
            continue
        if s.endswith("::"):
            continue
        m = re.match(r'\.string\s+"(.*)"\s*$', s)
        if m:
            str_blobs.append(text_to_bytes(m.group(1), charmap))
            continue
        if s:
            raise ScriptError(f"baris .inc tak dikenal: {s!r}")
    assemble = []
    for kind, body in chunks_out:
        assemble.append((kind.encode("latin1"), body))
    if str_blobs or placeholder_str0:
        pool = bytearray()
        offs = []
        for b in str_blobs:
            offs.append(len(pool))
            pool += b + b"\x00"
        body = bytearray(struct.pack("<I", len(str_blobs)))
        for o in offs:
            body += struct.pack("<I", o)
        body += pool
        assemble.append((b"STR ", bytes(body)))
    out = bytearray(b"RIFF" + b"\x00\x00\x00\x00" + b"SCR ")
    for magic, body in assemble:
        out += magic + struct.pack("<I", len(body)) + body
    # length = offset akhir chunk terakhir dari awal script
    struct.pack_into("<I", out, 4, len(out))
    if pad_hex:
        out += bytes.fromhex(pad_hex)
    else:
        out += b"\x00" * (align4(len(out)) - len(out))
    return bytes(out)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)
    d = sub.add_parser("decode")
    d.add_argument("--rom", default="baserom.gba")
    d.add_argument("--offset", help="wajib kecuali --bank")
    d.add_argument("--index", type=int, default=0)
    d.add_argument("--out")
    d.add_argument("--bank", action="store_true",
                   help="decode seluruh bank tabel ke --outdir")
    d.add_argument("--outdir", default=str(REPO / "assets" / "text" / "scripts"))
    d.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    e = sub.add_parser("encode")
    e.add_argument("--json", required=True,
                   help="berkas .inc, atau metadata bank (source.dir)")
    e.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    e.add_argument("--out", required=True)
    e.add_argument("--lang", default=None,
                   help="overlay bahasa: assets/text/<lang>/scripts/ (fallback EN)")
    dp = sub.add_parser("decode-pool",
                         help="decode rentang text_pool (meta) -> .inc")
    dp.add_argument("--rom", default="baserom.gba")
    dp.add_argument("--meta", required=True)
    dp.add_argument("--out", required=True)
    dp.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    ga = sub.add_parser("gen-pool-asm",
                        help="generate fragmen asm text_pool dari meta")
    ga.add_argument("--meta", required=True)
    ga.add_argument("--out", required=True)
    ga.add_argument("--build-dir", default="build")
    ga.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    g = sub.add_parser("gen-bank-asm",
                       help="generate bank.inc/table.inc (Task 8, label per-script)")
    g.add_argument("--rom", default="baserom.gba")
    g.add_argument("--outdir", default=str(REPO / "assets" / "text" / "asm"))
    g.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    gm = sub.add_parser("gen-mod-asm",
                        help="generate mod_bank/mod_table/mod_reloc untuk PROFIL=mod")
    gm.add_argument("--rom", default="baserom.gba")
    gm.add_argument("--outdir", default=str(REPO / "assets" / "text" / "asm"))
    gm.add_argument("--build-dir", default="build-mod")
    gm.add_argument("--lang", default=None,
                   help="overlay bahasa: assets/text/<lang>/scripts/ (fallback EN)")
    gm.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    v = sub.add_parser("verify")
    v.add_argument("--json", help="berkas .inc (wajib kecuali --bank)")
    v.add_argument("--charmap", default=str(REPO / "assets" / "text" / "charmap.txt"))
    v.add_argument("--rom", default="baserom.gba")
    v.add_argument("--offset")
    v.add_argument("--bank", help="direktori .inc bank (script_*.inc)")
    args = ap.parse_args(argv)
    charmap = load_charmap(args.charmap)
    try:
        if args.cmd == "decode-pool":
            rom = Path(args.rom).read_bytes()
            meta = json.loads(Path(args.meta).read_text())
            text = decode_pool(rom, meta, charmap)
            Path(args.out).write_text(text)
            ok = encode_pool_inc(text, charmap=charmap) == rom[
                int(str(meta["rom"]["offset"]), 0):
                int(str(meta["rom"]["offset"]), 0) + int(meta["rom"]["size"])]
            print(f"decode-pool: {'MATCH' if ok else 'MISMATCH'} -> {args.out}")
            return 0 if ok else 1
        if args.cmd == "gen-pool-asm":
            meta = json.loads(Path(args.meta).read_text())
            Path(args.out).write_text(pool_asm(meta, build_dir=args.build_dir))
            print(f"gen-pool-asm: -> {args.out}")
            return 0
        if args.cmd == "gen-bank-asm":
            valid, _detail = verify_bank(REPO / "assets" / "text" / "scripts", Path(args.rom).read_bytes(), charmap)
            if not valid:
                raise ScriptError("bank .inc repo tidak cocok ROM; generate dibatalkan")
            paths = gen_bank_asm(Path(args.rom).read_bytes(), args.outdir)
            print(f"gen-bank-asm: {len(paths)} berkas -> {args.outdir}")
            return 0
        if args.cmd == "gen-mod-asm":
            changed = gen_mod_asm(Path(args.rom).read_bytes(), charmap,
                                  args.outdir, args.build_dir, args.lang)
            reloc = sum(1 for _i, kind in changed if kind == "reloc")
            print(f"gen-mod-asm: {len(changed)} script berubah "
                  f"({reloc} relokasi, {len(changed)-reloc} in-place) -> {args.outdir}")
            return 0
        if args.cmd == "decode" and args.bank:
            rom = Path(args.rom).read_bytes()
            paths = decode_bank(rom, args.outdir, charmap)
            print(f"decode bank: {len(paths)} script -> {args.outdir}")
            return 0
        if args.cmd == "verify" and args.bank:
            rom = Path(args.rom).read_bytes()
            ok, detail = verify_bank(args.bank, rom, charmap)
            print(detail)
            print(f"status={'MATCH' if ok else 'MISMATCH'}")
            return 0 if ok else 1
        if args.cmd == "decode":
            if not args.out:
                raise ScriptError("decode single wajib --out")
            if not args.offset:
                raise ScriptError("decode single wajib --offset")
            rom = Path(args.rom).read_bytes()
            off = int(args.offset, 0)
            length = struct.unpack_from("<I", rom, off + 4)[0]
            blob = rom[off:align4(off + length)]
            text = decode_script(blob, index=args.index, charmap=charmap)
            Path(args.out).write_text(text)
            print(f"decode script {args.index}: {len(blob)} B -> {args.out}")
            return 0
        if not args.json:
            raise ScriptError("verify single wajib --json")
        src_path = Path(args.json)
        if args.cmd == "encode" and args.json.endswith(".inc"):
            lang = getattr(args, "lang", None)
            if lang and lang != "en":
                alt = REPO / "assets" / "text" / lang / "scripts" / src_path.name
                if alt.exists():
                    src_path = alt
        text = src_path.read_text()
        if args.cmd == "encode" and args.json.endswith(".json"):
            # kontrak manifest/gfx_rules: encode --json <meta bank> --out <bin>
            try:
                blob = encode_source(args.json, getattr(args, "lang", None))
            except SystemExit as exc:
                raise ScriptError(str(exc))
            Path(args.out).write_bytes(blob)
            print(f"encode bank: {len(blob)} B -> {args.out} sha256={sha256(blob)}")
            return 0
        blob = encode_script(text, charmap=charmap)
        if args.cmd == "encode":
            Path(args.out).write_bytes(blob)
            print(f"encode: {len(blob)} B -> {args.out} sha256={sha256(blob)}")
            return 0
        # verify
        rom = Path(args.rom).read_bytes()
        if args.offset:
            off = int(args.offset, 0)
            length = struct.unpack_from("<I", rom, off + 4)[0]
            expected = rom[off:align4(off + length)]
        else:
            m = re.search(r"sha256:([0-9a-f]{64})", text)
            mm = re.search(r"\(script (\d+)\)", text)
            if not m or not mm:
                raise ScriptError("--offset wajib bila .inc tak punya jejak Task 0")
            expected = None
            print(f"sha256 .inc={m.group(1)}")
            print(f"sha256 encode={sha256(blob)}")
            print(f"status={'MATCH' if sha256(blob) == m.group(1) else 'MISMATCH'}")
            return 0 if sha256(blob) == m.group(1) else 1
        ok = blob == expected
        print(f"size {len(blob)} == {len(expected)} sha256={sha256(blob)}")
        print(f"status={'MATCH' if ok else 'MISMATCH'}")
        return 0 if ok else 1
    except ScriptError as exc:
        print(f"script_str: {exc}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())