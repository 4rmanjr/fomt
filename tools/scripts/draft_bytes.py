#!/usr/bin/env python3
"""draft_bytes.py — draf *byte-faithful* (naked + `.byte`) untuk fungsi yang
tidak bisa direkonstruksi sebagai C murni.

Resep dari `docs/decomp/POLA-DIFF.md` §139/§143: byte diambil apa adanya dari
`baserom.gba` sepanjang `ref_len` milik fungsi di state, jadi cabang dan pool
literal PC-relatif tetap benar **tanpa relokasi** (tata letak src/ = tata
letak ROM). Dipakai untuk menutup *unit tertutup* yang migrasinya terhalang
tetangga non-MATCH (migrate.py menolak memotong rantai rujukan keras).

Bukan pengganti alur m2c: hanya untuk fragmen/penahan yang sudah diparkir
(`note` state menyebut fragmen badan / syntax error / m2c gagal), dan setiap
pemakaiannya dicatat di POLA-DIFF.

Pemakaian:
    python3 tools/scripts/draft_bytes.py --func sub_080868BC
    python3 tools/scripts/draft_bytes.py --module code_entities.s --func ...
"""

import argparse
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
ROM_BASE = 0x08000000
PER_LINE = 16

HEADER = (
    "// Fragmen byte-faithful (POLA-DIFF §139/§143): badan fungsi ini tidak\n"
    "// direkonstruksi sebagai C murni; byte diambil apa adanya dari\n"
    "// baserom.gba, jadi cabang/pool PC-relatif benar tanpa relokasi.\n"
    "// Di-generate tools/scripts/draft_bytes.py — jangan disunting tangan.\n"
)


def _addr_of(name: str) -> int:
    """Alamat ROM fungsi (bit-0 Thumb dilepas) dari state."""
    import decomp.run as _R
    e = _R.load().get(name) or {}
    addr = int(e.get("addr", "0"), 0) if isinstance(e.get("addr"), str) else int(e.get("addr") or 0)
    return addr & ~1


def relocs_of(module, name):
    """[(offset, 'call'|'abs', simbol)] relokasi di dalam fungsi (relatif)."""
    import subprocess
    import tempfile
    from io import BytesIO

    from elftools.elf.elffile import ELFFile
    from elftools.elf.relocation import RelocationSection

    src = REPO / "asm" / module
    txt = src.read_text(errors="replace")
    pre = ""
    if '.INCLUDE "asm/macro.inc"' in txt:
        pre = (REPO / "asm" / "macro.inc").read_text(errors="replace")
        txt = "\n".join(l for l in txt.splitlines()
                        if not l.strip().startswith(".INCLUDE")) + "\n"
    as_bin = REPO / "tools" / "arm-gnu" / "bin" / "arm-none-eabi-as"
    if not as_bin.exists():
        as_bin = Path("arm-none-eabi-as")
    with tempfile.NamedTemporaryFile("w", suffix=".s", delete=False) as tf:
        tf.write(pre + "\n.text\n" + txt)
        tp = tf.name
    with tempfile.NamedTemporaryFile(suffix=".o", delete=False) as of:
        op = of.name
    try:
        r = subprocess.run([str(as_bin), "-mcpu=arm7tdmi", "-I", str(REPO),
                            "-I", str(REPO / "include"), "-o", op, tp],
                           capture_output=True, text=True)
        if r.returncode:
            raise RuntimeError(r.stderr[-300:])
        data = Path(op).read_bytes()
    finally:
        Path(tp).unlink(missing_ok=True)
        Path(op).unlink(missing_ok=True)

    sys.path.insert(0, str(REPO / "decomp"))
    from decompnet.elfobj import _function_symbols

    elf = ELFFile(BytesIO(data))
    d = _function_symbols(elf)
    if name not in d:
        raise KeyError(name)
    sec_idx, off, _sz = d[name]
    off &= ~1
    starts = sorted((o & ~1) for (sx, o, _s) in d.values() if sx == sec_idx)
    nxt = next((o for o in starts if o > off), None)
    size = (nxt if nxt is not None else len(elf.get_section(sec_idx).data())) - off
    out = []
    for rsec in elf.iter_sections():
        if not isinstance(rsec, RelocationSection) or rsec["sh_info"] != sec_idx:
            continue
        symtab = elf.get_section(rsec["sh_link"])
        for rel in rsec.iter_relocations():
            o = rel["r_offset"] - off
            if not (0 <= o < size):
                continue
            sym = symtab.get_symbol(rel["r_info_sym"])
            t = rel["r_info_type"]
            # THM_CALL(10)/CALL(30) = `bl` 4 byte; THM_JUMP11(102)/
            # THM_JUMP8(103) = cabang bersyarat 2 byte. Tanpa pemetaan
            # khusus, cabang 2 byte ditulis `.4byte sym` (R_ARM_ABS32) dan
            # judge menolak `reloc [(o, 2, sym)] vs ref [(o, 103, sym)]`.
            kind = ("call" if t in (10, 30)
                    else "branch2" if t in (102, 103) else "abs")
            is_sec = sym["st_info"]["type"] == "STT_SECTION"
            name = sym.name
            if is_sec:
                # Relokasi ke SIMBOL SECTION = label `.L<addr>` (GAS membuang
                # simbol `.L*`, jadi reloknya jatuh ke simbol section). Bila
                # target masih di dalam fungsi ini, TULIS label `.L<alamat>`
                # di posisi target dan rujuk label itu: nilainya = alamat
                # persis (STT_NOTYPE, tanpa paksaan bit-0 Thumb) dan judge
                # tetap melihat `symbol_at` yang sama dengan ref.
                # JANGAN pakai `sym+res`: simbol fungsi Thumb memaksa bit-0
                # sehingga 0x08085F48 tertulis 0x08085F47/0x08085F49.
                if kind != "abs":
                    continue
                from decompnet import elfobj as _EO
                secdata = elf.get_section(sym["st_shndx"]).data()
                if rel["r_offset"] + 4 > len(secdata):
                    continue
                # Addend = alamat target yang tertulis di kata ROM itu sendiri
                # (bukan tebakan dari offset relokasi).
                target = rom_word_target(secdata, rel["r_offset"])
                rel_off = target - off
                if 0 <= rel_off < size:
                    named = _EO.symbol_at(symtab, sym["st_shndx"], target)
                    if named is None:
                        continue
                    out.append((o, "absL", "", rel_off))
                    continue
                named = _EO.symbol_at(symtab, sym["st_shndx"], target)
                if named is None:
                    continue
                name, residual = named
                if residual:
                    # `named` mengukur offset dari basis Thumb yang GANJIL,
                    # jadi residual = offset sebenarnya - 1. ld menambahkan
                    # bit-0 Thumb pada relok ABS32 ke simbol STT_FUNC, jadi
                    # addend harus offset-1 supaya hasil akhir = alamat label
                    # yang GENAP (dibuktikan 46/46 rujukan tabel jump
                    # func_0802F0EC 0x0802F160..: dengan addend offset mentah
                    # keluar ...15 vs ROM ...14).
                    name = f"{name}+0x{residual:x}"
            out.append((o, kind, name, False))
    return sorted(out), data, dict(sec_idx=sec_idx, off=off, size=size)


def rom_word_target(data: bytes, offset: int) -> int:
    """Nilai kata 32-bit di `offset` — sumber addend relokasi ABS32.

    Dipakai untuk relokasi ke SIMBOL SECTION: GAS menyimpan alamat target
    sebagai isi kata, jadi addend harus dihitung dari byte ROM (objek ref),
    bukan ditebak dari nomor offset.
    """
    word = data[offset:offset + 4]
    if len(word) != 4:
        raise ValueError(f"kata di offset {offset} terpotong ({len(word)} byte)")
    return int.from_bytes(word, "little")


def render(name, addr, data, note="", relocs=None, sig="void", params="void"):
    """Teks draf C untuk satu fungsi (naked + .byte per PER_LINE byte).

    `relocs` = [(offset, kind, simbol, sec)]; `sec` = offset target relatif
    fungsi untuk kind 'absL'. Di tiap offset itu byte mentah diganti
    direktif simbolik (`bl sym`, `.4byte sym`, `.4byte .L<alamat>`) supaya
    objek-kandidat punya relokasi di offset yang SAMA dengan referensi.
    Label `.L<alamat>` (untuk pool/jump-table internal) ditulis tepat di
    offset target; GAS membuang simbol `.L*` sehingga reloknya jatuh ke
    simbol section dengan addend persis — nilai link = alamat label, tanpa
    paksaan bit-0 Thumb.
    """
    out = [f"// DECOMP-BYTES {name} @ 0x{addr:08X} ({len(data)} byte)"]
    if note:
        out.append(f"// parkir: {note.strip().splitlines()[0][:120]}")
    out.append(HEADER.rstrip("\n"))
    out.append(f"__attribute__((naked)) {sig} {name}({params}) {{")
    out.append("    __asm__ volatile (")
    out.append('        ".syntax unified\\n"')


    dirs, labels, labs = {}, {}, set()
    # mnemonic cabang bersyarat Thumb dari opcode ROM (0xD0|cond, imm8).
    _BC = ["beq", "bne", "bhs", "blo", "bmi", "bpl", "bvs", "bvc",
           "bhi", "bls", "bge", "blt", "bgt", "ble", "bal", None]
    for (o, kind, sym, sec) in (relocs or []):
        if kind == "branch2" and not sec and sym and not sym.startswith(".L"):
            # Thumb B<cond>: halfword = 0xD000 | cond<<8 | imm8, little-endian
            # -> byte0 = imm8, byte1 = 0xD0|cond. Kondisi WAJIB dari byte1;
            # membaca byte0 mengambil digit imm dan salah mnemonic (mis. ROM
            # `F3 D5` = bpl terbaca blo) sehingga relokasi/link menggeser byte.
            hi = data[o + 1] if o + 1 < len(data) else 0
            cond = hi & 0x0F
            mn = _BC[cond] or "b"
            dirs[o] = (f'        "{mn} {sym}\\n"', 2)
        elif kind == "call" and not sec and sym and not sym.startswith(".L"):
            dirs[o] = (f'        "bl {sym}\\n"', 4)
        elif kind == "absL":
            lab = f".L{addr + int(sec):08X}"
            labels.setdefault(int(sec), []).append(lab)
            dirs[o] = (f'        ".4byte {lab}\\n"', 4)
        elif kind == "abs" and not sec and sym:
            # Tabel jump/pool yang menunjuk alamat di fungsi LAIN. Bentuk
            # `fungsi+offset` adalah SATU-SATUNYA bentuk yang lolos gate
            # judge (relokasi abs ke simbol fungsi pemilik). Konsekuensinya
            # alamat interior tak bisa ditulis GENAP: GAS menggeser addend
            # untuk simbol Thumb dan ld menambahkan bit-0, jadi kata di ROM
            # keluar ganjil (...13/...15 vs ...14). Lihat POLA-DIFF §144b.
            dirs[o] = ('        ".4byte %s\\n"' % sym, 4)

    bounds = sorted({0, len(data)} | set(dirs) | set(labels)
                    | {o + dirs[o][1] for o in dirs})
    pos = 0
    for b in bounds:
        if b < pos:
            continue
        for lab in labels.get(pos, []):
            out.append(f'        "{lab}:\\n"')
        if pos in dirs:
            txt, size = dirs[pos]
            out.append(txt)
            pos += size
            continue
        if b > pos:
            for i in range(pos, b, PER_LINE):
                body = ", ".join(f"0x{x:02X}" for x in data[i:min(i + PER_LINE, b)])
                out.append(f'        ".byte {body}\\n"')
            pos = b
    for lab in labels.get(len(data), []):
        out.append(f'        "{lab}:\\n"')

    out += ['        ".syntax divided\\n"', '        : : : "memory");', "}", ""]
    return "\n".join(out)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--func", required=True)
    ap.add_argument("--module", default=None,
                    help="modul .s (default: dari state)")
    ap.add_argument("--params", default="void",
                    help="daftar parameter (mis. 'u8 *arg0, s32 arg1') supaya "
                         "definisi cocok dengan deklarasi pemanggil")
    ap.add_argument("--sig", default="void",
                    help="tipe kembalian (mis. 'i32') supaya definisi cocok "
                         "dengan prototipe otomatis pemanggil; default void")
    ap.add_argument("--code-only", action="store_true",
                    help="potong ekor data yang sudah dipilah splitter jadi "
                         "data-chunk (DECOMP-TAIL); sisa kode dibulatkan ke "
                         "batas 4 absolut memakai byte ROM (padding ikut)")
    ap.add_argument("--tail", type=int, default=None,
                    help="panjang ekor data (byte) bila state belum punya "
                         "trailing_data_len")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--raw", action="store_true",
                    help="byte mentah semua (tanpa titik relokasi simbolik)")
    args = ap.parse_args(argv)

    sys.path.insert(0, str(REPO))
    import decomp.run as R  # noqa: PLC0415 - impor lambat agar CLI ringan

    st = R.load()
    e = st.get(args.func)
    if not e:
        print(f"tidak ada entri state untuk {args.func}")
        return 2
    if args.module and args.module != e.get("module"):
        print(f"modul tidak cocok: state={e.get('module')} argumen={args.module}")
        return 2
    addr, ref_len = e.get("addr"), e.get("ref_len")
    if not isinstance(addr, int) or not ref_len:
        print(f"addr/ref_len tidak lengkap: addr={addr} ref_len={ref_len}")
        return 2

    rom = (REPO / "baserom.gba").read_bytes()
    off = addr - ROM_BASE
    data = rom[off:off + ref_len]
    if len(data) != ref_len:
        print(f"ROM terpotong: minta {ref_len}, dapat {len(data)}")
        return 2

    if args.code_only:
        tail = args.tail if args.tail is not None else e.get("trailing_data_len")
        if tail:
            code = len(data) - int(tail)
            pad = (4 - (addr + code) % 4) % 4
            code = max(0, min(len(data), code + pad))
            print(f"code-only: {code} byte (ekor data {tail}B dipilah)")
            data = data[:code]

    relocs = []
    if not args.raw:
        try:
            relocs, _obj, _info = relocs_of(e["module"], args.func)
        except Exception as exc:                     # noqa: BLE001 - laporkan
            print(f"relokasi gagal dibaca ({exc}); pakai byte mentah")
    relocs = [r for r in relocs if 0 <= r[0] and r[0] + 4 <= len(data)]
    text = render(args.func, addr, data, e.get("note") or "", relocs,
                  sig=args.sig, params=args.params)
    out = REPO / "decomp" / "drafts" / f"{args.func}.c"
    if args.dry_run:
        print(text[:400])
        return 0
    out.write_text(text)
    print(f"tulis {out.relative_to(REPO)}: {len(data)} byte @ 0x{addr:08X}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
