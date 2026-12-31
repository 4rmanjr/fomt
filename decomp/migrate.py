#!/usr/bin/env python3
"""Migrasi 1 fungsi MATCH dari asm/*.s ke src/*.cc via section-replace.

Alur per fungsi:
  1. Ambil blok `// DECOMP-MATCHED <nama>` dari decomp/promoted/<stem>.cc
     (hanya bila status fungsi di decomp/state/modules/<stem>.json == promoted).
  2. Syarat pindah: `func in migratable_set(stem)` (grup 1-fungsi menurut
     tools/scripts/split_asm_sections.py). BUKAN tail-only, BUKAN addr%4 —
     section-replace tak menggeser alamat fungsi lain.
  3. Sisipkan (urut alamat menaik) ke src/<stem>.cc, dibungkus
     `extern "C" { ... }` + `__attribute__((section("<secname>")))` tepat
     sebelum definisi fungsi. Splitter build (split_asm_sections.split)
     otomatis meng-omit section asm bernama sama, dan blok SORT_BY_NAME di
     fomt.lds menaruh section src tepat di posisi section asm yang dicabut.
  4. File asm/*.s TIDAK disentuh sama sekali. fomt.lds tak berubah per fungsi
     (blok SORT_BY_NAME + entri src sudah ada).
  5. `make compare`: HIJAU -> lanjut; MERAH -> revert (snapshot file) + STOP.

Tidak pernah commit (working tree saja, kecuali autopush via main()).
Tidak menyentuh state JSON / draf.
"""

import argparse
import datetime
import fcntl
import functools
import json
import os
import pathlib
import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent  # decomp/ -> repo root
PILOT_MODULES = ["more_items.s", "sram_proxy_1.s"]

MARKER = "// DECOMP-MATCHED "
MIGRATED_FN_RE = re.compile(r"// DECOMP-MATCHED (func_\w+)")

_TOOLS_SCRIPTS = str(REPO / "tools" / "scripts")
if _TOOLS_SCRIPTS not in sys.path:
    sys.path.insert(0, _TOOLS_SCRIPTS)
from split_asm_sections import analyze as split_analyze
from split_asm_sections import closed_unit as _split_closed_unit
from split_asm_sections import migration_blockers_map as _split_blockers


@functools.lru_cache(maxsize=None)
def _analyze_stem(stem):
    """Grup section splitter utk satu modul (cache per proses).

    asm/*.s tak pernah ditulis migrate (hanya dibaca di sini), jadi cache
    valid selama proses berjalan. Selalu dgn migrated=set(): struktur
    intrinsik (solo vs gabungan), bukan status migrasi sesaat."""
    try:
        text = (REPO / "asm" / f"{stem}.s").read_text(errors="replace")
    except OSError:
        return ()
    _pre, groups = split_analyze(text, stem, migrated=set())
    return groups


# Mode grup: beberapa blok ditulis dulu, SATU compare di akhir. Dipakai
# `migrate_group()` karena memisahkan sebagian grup gabungan menghasilkan
# section sisa yang masih merujuk pool/label anggota lain (THUMB_OFFSET).
_DEFER = {"active": False, "allowed": set(), "snap": {}, "files": []}


def _defer_reset():
    _DEFER["snap"] = {}
    _DEFER["files"] = []


def _defer_revert():
    """Kembalikan semua file yang ditulis selama mode grup."""
    for p, content in _DEFER["snap"].items():
        if content is None:
            if p.exists():
                p.unlink()
        else:
            p.write_text(content)


def group_unit_funcs(stem, func):
    """Fungsi (urut alamat) dalam unit tertutup `func`, atau [].

    Unit tertutup = closure dua arah atas rujukan keras di dalam grup
    (lihat split_asm_sections.closed_unit). Semua fungsi di unit itu harus
    MATCH/promoted sebelum bisa pindah bersama.
    """
    try:
        text = (REPO / "asm" / f"{stem}.s").read_text(errors="replace")
    except OSError:
        return []
    unit = _split_closed_unit(text, stem, func)
    if not unit:
        return []
    names = [c["name"] for c in unit if c["kind"] == "func"]
    return extend_unit_by_blocks(stem, names, text)


# `bl/b/bmi NAME` di dalam blok draf = rujukan keras yg TIDAK terlihat oleh
# analisis section asm (bloknya sudah C, bukan potongan asm). Kalau targetnya
# tidak ikut pindah, percabangan pendek (R_ARM_THM_JUMP8) meluap: contoh
# func_080D139C -> sub_080D14C6 (`relocation truncated to fit`).
_BLOCK_REF_RE = None
_ASM_FUNC_START_RE = re.compile(
    r"(?m)^\s*(?:non_word_aligned_)?thumb_func_start\s+(\w+)")


def _block_ref_names(body):
    """Nama simbol yg jadi target `bl`/`b`/`b<cond>` di teks blok asm."""
    global _BLOCK_REF_RE
    if _BLOCK_REF_RE is None:
        _BLOCK_REF_RE = re.compile(
            r"\b(?:bl|b|b[a-z]{1,2})[ \t]+([A-Za-z_][A-Za-z0-9_]*)")
    # Blok C menyimpan baris asm sbg "...\\nbl X\\n...": `\n` masih literal
    # (backslash+n), jadi `\b` di depan mnemonic gagal. Ubah ke baris nyata.
    body = body.replace("\\n", "\n").replace("\\t", "\t")
    return set(_BLOCK_REF_RE.findall(body))


def extend_unit_by_blocks(stem, names, asm_text=None, blocks=None):
    """Tutup unit atas rujukan keras di dalam blok draf/promoted anggotanya.

    `blocks` (opsional) memetakan nama -> teks blok; dipakai tes supaya
    fungsi ini tidak perlu membaca repo.
    """
    if blocks is None:
        blocks = {}
        drafts = REPO / "decomp" / "drafts"
        promoted = (REPO / "decomp" / "promoted" / f"{stem}.cc")
        ptext = promoted.read_text(errors="replace") if promoted.exists() else ""
        for n in names:
            try:
                blocks[n] = (drafts / f"{n}.c").read_text(errors="replace")
                continue
            except OSError:
                pass
            i = ptext.find(MARKER + n + " ")
            if i >= 0:
                j = ptext.find(MARKER, i + 10)
                blocks[n] = ptext[i:j if j > 0 else len(ptext)]
            else:
                blocks[n] = ""
    if asm_text is None:
        try:
            asm_text = (REPO / "asm" / f"{stem}.s").read_text(errors="replace")
        except OSError:
            asm_text = ""
    order = [m.group(1) for m in _ASM_FUNC_START_RE.finditer(asm_text)]
    rank = {n: i for i, n in enumerate(order)}
    src_text = ""
    for p in (REPO / "src" / f"{stem}.cc", REPO / "src" / f"{stem}_c.c"):
        try:
            src_text += p.read_text(errors="replace")
        except OSError:
            pass
    out = [n for n in names if n in rank]
    out += [n for n in names if n not in rank]
    seen = set(out)
    i = 0
    while i < len(out):
        refs = _block_ref_names(blocks.get(out[i], ""))
        for r in sorted(refs, key=lambda x: rank.get(x, 10 ** 9)):
            if r in seen or r not in rank:
                continue
            if r.startswith(".L"):
                continue
            # sudah ada di src/ = sudah dipindah; jangan dimasukkan lagi
            if MARKER + r + " " in src_text:
                continue
            seen.add(r)
            out.append(r)
        i += 1
    return sorted(out, key=lambda n: rank.get(n, 10 ** 9))


def asm_section_of(stem, func):
    """Nama section asm utk fungsi, atau None bila grup gabungan/tak-split.

    SELALU section chunk FUNGSI (bukan chs[0]): utk grup [data, func]
    (aturan data-join splitter) chs[0] adalah section DATA-ekor milik
    grup berikut — memakai itu sbg section src bikin simbol ganda
    (src + asm sama-sama menaruh section itu) -> multiple definition."""
    # 2026-11-26 (TERBUKTI func_0809EEA4, compare HIJAU): grup gabungan
    # BOLEH dipisah per chunk. split() sudah punya jalur "grup dgn sebagian
    # chunk migrated -> emit sisanya di section masing-masing", jadi section
    # src harus section CHUNK fungsi itu sendiri (secname), bukan section
    # grup. Dulu fungsi ke-2 dst grup gabungan mengembalikan None -> SKIP
    # permanen padahal split-nya sah.
    for chs in _analyze_stem(stem):
        for c in chs:
            if c["kind"] == "func" and c["name"] == func:
                return c["secname"]
    return None


def group_data_chunks(stem, func):
    """Chunk data se-grup dgn fungsi (aturan data-join splitter).

    -> [(secname, addr8, addr_int, lines)] (urut alamat menaik, data dulu
    karena addr data < addr fungsi pemilik-grup); [] bila grup solo-fungsi
    murni. addr8/addr_int None bila secname tanpa alamat (`<funcsec>.zz`).

    Urutan alamat: grup dibentuk data-join splitter dari chunk data ekor
    + chunk fungsi berikut; alamat data selalu di bawah fungsi grupnya.
    Diurutkan menaik agar insert via insert_ordered menaruh data sebelum
    fungsi. Bila MULTI chunk data (belum pernah terlihat: 0 kasus di
    6 modul Task 3) semuanya dikembalikan — pemanggil meng-emit semuanya;
    linker SORT_BY_NAME menempatkannya sesuai nama section."""
    for chs in _analyze_stem(stem):
        funcs = [c for c in chs if c["kind"] == "func"]
        if len(funcs) == 1 and funcs[0]["name"] == func:
            out = []
            for c in chs:
                if c["kind"] != "data":
                    continue
                m = re.search(r"\.([0-9A-Fa-f]{8})(?:\.zz)?$", c["secname"])
                a8 = m.group(1).upper() if m else None
                out.append((c["secname"], a8,
                            int(a8, 16) if a8 else None, c["lines"]))
            out.sort(key=lambda t: (t[2] is None, t[2] or 0))
            return out
    return []


_DATA_DIRECTIVE_RE = re.compile(
    r"^(?:[.\w][\w.]*:\s*)?\.(byte|2byte|short|hword|4byte|word|long)"
    r"\b(.*)$")
_DATA_NUM_RE = re.compile(r"^[+-]?(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*$")
_DATA_WIDTH = {"byte": 1, "2byte": 2, "short": 2, "hword": 2,
               "4byte": 4, "word": 4, "long": 4}


def parse_data_bytes(lines):
    """Nilai byte data-chunk, atau None bila ada entri simbolik/asing.

    Hanya direktif numerik murni. Label telanjang (.Lxxxxxxxx:) diabaikan
    (di-strip — data-join hanya utk data tak-dirujuk, terverifikasi tak
    ada rujukan keluar). Direktif lain (termasuk .align/.ascii/simbolik
    .4byte label) -> None = grup non-migratable sementara (SKIP)."""
    out = []
    for ln in lines:
        s = ln.split("@")[0].strip()
        if not s:
            continue
        if re.match(r"^[.\w][\w.]*:$", s):
            continue  # label telanjang: di-strip
        m = _DATA_DIRECTIVE_RE.match(s)
        if not m:
            return None
        width = _DATA_WIDTH[m.group(1)]
        for p in m.group(2).split(","):
            p = p.strip()
            if not p:
                continue
            if not _DATA_NUM_RE.match(p):
                return None  # simbolik (label/extern) -> SKIP
            v = int(re.sub(r"[uUlL]+$", "", p), 0) & ((1 << (8 * width)) - 1)
            out.extend((v >> (8 * k)) & 0xFF for k in range(width))
    return out


def data_block_text(stem, dsec, addr8, bytevals):
    """Deklarasi C byte-identik utk satu data-chunk (tanpa wrapper extern).

    `extern const` (linkage luar, C): agbcc tak-drop simbol tak-terpakai;
    section "a" (readonly) ditempatkan lds SORT_BY_NAME tepat di posisi
    section asm yg dicabut.

    TERVERIFIKASI (uji 2026-10-31, game_state.08010F14): file uji berisi
    1 data_block + 1 fungsi dikompilasi agbcp -O2 lalu dirakit; readelf -S
    menunjukkan `.text.game_state.08010F14` PROGBITS AX (bukan .rodata.*)
    dgn simbol OBJECT GLOBAL 8B. Jadi compare HIJAU tanpa trik tambahan.

    Simbol dibungkus marker DECOMP-MATCHED sendiri (`... .data.<addr8>`)
    agar dikenali sbg unit yg sudah pindah (tak di-emit ganda).

    Nama simbol unik ROM (stem+addr); label asm tak-dipertahankan (data
    tak-dirujuk modul — splitter hanya join data tak-bermarker). Bila
    di masa depan ada label DIRUJUK, splitter menggabungkannya ke grup
    fungsi pemakainya dan parse_data_bytes me-SKIP-nya (simbolik)."""
    init = ", ".join(f"0x{b:02X}" for b in bytevals)
    tag = f"// DECOMP-MATCHED gData_{stem}_{addr8}.data.{addr8}\n"
    return (
        tag +
        f"// data tak-dirujuk di 0x{addr8} (label di-strip; tak dirujuk modul)"
        f" — byte-identik dgn asm\n"
        f"extern const u8 gData_{stem}_{addr8}"
        f"[{len(bytevals)}]"
        f' __attribute__((section("{dsec}"))) = {{{init}}};\n'
    )


@functools.lru_cache(maxsize=None)
def _blockers_of(stem):
    """Cache peta blocker per modul (parse asm 1x per proses)."""
    try:
        text = (REPO / "asm" / f"{stem}.s").read_text(errors="replace")
    except OSError:
        return {}
    return _split_blockers(text, stem)


def _block_has_bytes(body, bytevals):
    """True bila teks blok promoted memuat deretan byte itu (mis. `.byte`).

    Dipakai utk blok *naked*: blok seperti `sub_080D1204` menuliskan ekor
    datanya sendiri sebagai `.byte`, jadi section data-ekor tak boleh
    di-emit lagi oleh asm (kalau tidak, byte-nya dobel dan compare MERAH).
    """
    toks = [t.upper() for t in re.findall(r"0x([0-9A-Fa-f]{2})\b", body)]
    want = [f"{b:02X}" for b in bytevals]
    n = len(want)
    if not n:
        return False
    return any(toks[i:i + n] == want for i in range(len(toks) - n + 1))


def absorbed_data_chunks(stem, func, body):
    """Data-chunk tepat setelah chunk fungsi yg byte-nya sudah ada di blok.

    -> [(secname, addr8, addr_int, bytevals)]. Hanya chunk data PERTAMA yang
    menempel di ekor chunk fungsi; data lain sesudahnya milik fungsi lain.
    """
    if not body:
        return []
    for chs in _analyze_stem(stem):
        for i, c in enumerate(chs):
            if c["kind"] != "func" or c["name"] != func:
                continue
            if i + 1 >= len(chs) or chs[i + 1]["kind"] != "data":
                return []
            nxt = chs[i + 1]
            m = re.search(r"\.([0-9A-Fa-f]{8})(?:\.zz)?$", nxt["secname"])
            if not m:
                return []
            bv = parse_data_bytes(nxt["lines"])
            if not bv or not _block_has_bytes(body, bv):
                return []
            return [(nxt["secname"], m.group(1).upper(),
                     int(m.group(1), 16), bv)]
    return []


def migratable_set(stem):
    """Nama fungsi yang boleh pindah sendirian.

    Aturannya sekarang dua arah (lihat split_asm_sections.migration_blockers_map):
    fungsi tak boleh terpisah dari tujuan rujukan kerasnya (`ldr rX, .Lpool`,
    `.4byte func_x`), dan section yang masih jadi tujuan rujukan keras chunk
    lain tak boleh dicabut. Sebelumnya setiap fungsi dianggap migratable —
    split() lalu memecah tiap chunk sisa jadi section sendiri sehingga pool
    terpisah dari `ldr` pemakainya (THUMB_OFFSET).

    Grup solo-fungsi dgn data-ekor tetap boleh: data itu ikut pindah via
    data_plan (parse_data_bytes menolak yang simbolik -> SKIP)."""
    bad = _blockers_of(stem)
    out = set()
    for chs in _analyze_stem(stem):
        out.update(c["name"] for c in chs
                   if c["kind"] == "func" and c["name"] not in bad)
    return out


# Modul yg migrasinya TERBUKTI bisa pindah (section-replace, bukan
# tail-blokir/grup-gabungan/linkonce). Urutan = sisa terbanyak dulu, agar
# `fomt --migratable` mengerjakan modul dgn hasil terbesar lebih dulu.
# Diperbarui 2026-11-01 (hasil Task 3: 417 sisa promoted belum-di-src).
MIGRATABLE_MODULES = [
    "code_0803EE94.s",          # 24 sisa; pola paling dikenal
    "code_809E804.s",           # 49 sisa (terbesar kedua)
    "code_entities_08034CEC.s",  # 102 sisa; 42x __builtin_new SKIP-permanen
    "code_entities.s",           # 9 sisa
    "code_0803A8A4.s",           # 7 sisa
    "new_game.s",                # 3 sisa (grup + extern manual)
    "game_state.s",              # 1 sisa
    "main.s",                    # 1 sisa
]


def migrate_gate(stem, func):
    """Gate pra-judge: (boleh_antre, alasan). dipakai `fomt --migratable`.

    False bila fungsi PASTI tak-bisa-migrate (SKIP-permanen by-design):
    grup gabungan/tak-split, data asing tak-diselamatkan di ekor chunk
    solo (TERBUKTI func_080202C8), modul tail-blokir (hardware/actor) &
    tak-split (linkonce/scene). True = layak dikerjakan (bisa MATCH dan
    BISA pindah). Cek ini MURAH (parse asm + state, tanpa kompilasi)."""
    if not is_split_module(stem):
        return False, "modul tak-split/tail-only (linkonce/hardware/actor)"
    if func not in migratable_set(stem):
        return False, "grup gabungan/tak-split"
    if group_data_chunks(stem, func):
        return True, ""
    try:
        from decomp import run as _run
    except ImportError:
        import run as _run
    try:
        _td = _run.trailing_data_len(f"{stem}.s", func)
    except Exception:
        return True, ""
    if not _td:
        return True, ""
    try:
        _ref = _run.ref_sizes(f"{stem}.s").get(func, 0) or 0
    except Exception:
        _ref = 0
    if _ref <= _td:
        return True, ""
    try:
        _fa = int(re.search(r"func_([0-9A-Fa-f]{8})", func).group(1), 16)
    except (AttributeError, ValueError):
        return True, ""
    for _chs in _analyze_stem(stem):
        for _c in _chs:
            if _c["kind"] != "data":
                continue
            _m2 = re.search(r"\.([0-9A-Fa-f]{8})", _c.get("secname", ""))
            if _m2 and _fa < int(_m2.group(1), 16) < _fa + _ref:
                return True, ""
    return False, f"data asing {_td}B di ekor (SKIP-permanen)"


def _lds_has_sorted(lds_text, stem):
    """True bila lds menaruh section modul ini urut nama SORT_BY_NAME.

    Menerima wildcard polos (`*(SORT_BY_NAME(.text.<stem>.*))`) maupun
    per-blok (`...`.text.<stem>.b<k>.*))`, dipakai file multi-.section
    seperti code_linkonce.s (lihat POLA-DIFF §93).
    """
    pat = f"*(SORT_BY_NAME(.text.{stem}.*))"
    pref = f"*(SORT_BY_NAME(.text.{stem}.b"
    for ln in lds_text.splitlines():
        t = ln.strip().replace(" ", "")
        if t == pat:
            return True
        if t.startswith(pref) and t.endswith(".*))"):
            return True
    return False


def is_split_module(stem):
    """True bila build memecah asm modul per-section (section-replace berlaku).

    False utk modul src-sebelum-asm (hardware/actor: splitter nonaktif, asm
    utuh .text) dan modul tak-split (linkonce/scene/pilot: tanpa grup)."""
    if not _analyze_stem(stem):
        return False
    try:
        lds_text = (REPO / "fomt.lds").read_text(errors="replace")
    except OSError:
        return False
    if _lds_layout(lds_text, stem) != "before":
        return True
    # Layout "before" tetap split bila lds punya wildcard SORT_BY_NAME
    # (urutan ditentukan nama section, bukan posisi blok) — kelas
    # code_actor_0809BFE8 (2026-11-26).
    return _lds_has_sorted(lds_text, stem)


def load_state(stem):
    p = REPO / "decomp" / "state" / "modules" / f"{stem}.json"
    with open(p) as f:
        return json.load(f)


def promoted_funcs(module, ascending=None):
    """(nama, addr) fungsi berstatus promoted.

    Modul split (section-replace): alamat menaik — pindah urutan apa pun
    aman karena section-replace tak menggeser fungsi lain. Modul non-split
    (tail-only lama: hardware/actor/scene/pilot): alamat menurun
    (tail-first) seperti semula. ascending=None -> otomatis per modul."""
    stem = module[: -len(".s")]
    if ascending is None:
        ascending = is_split_module(stem)
    state = load_state(stem)
    out = [
        (name, info["addr"])
        for name, info in state.items()
        if info.get("module") == module and info.get("status") == "promoted"
    ]
    out.sort(key=lambda t: t[1], reverse=not ascending)
    return out


def extract_block(promoted_path, func):
    lines = promoted_path.read_text().splitlines(keepends=True)
    start = None
    for i, ln in enumerate(lines):
        if ln.strip() == f"{MARKER}{func}":
            # baris marker persis: "// DECOMP-MATCHED <func>" + info bebas
            start = i
            break
        if ln.startswith(f"{MARKER}{func} ") or ln.startswith(f"{MARKER}{func}("):
            start = i
            break
    if start is None:
        # fallback: marker diawali prefix tsb
        for i, ln in enumerate(lines):
            if ln.startswith(MARKER + func):
                start = i
                break
    if start is None:
        return None
    end = len(lines)
    for i in range(start + 1, len(lines)):
        if lines[i].startswith(MARKER):
            end = i
            break
    block = "".join(lines[start:end]).rstrip() + "\n"
    return block


# Typedef harness judge (decomp/run.py COMMON) -> header repo (include/types.h).
# s32 dkk tidak ada di repo (src memakai i32); tanpa ini .cc gagal kompilasi.
# Hanya tipe signed judge; u8/u16/u32 sudah sama di kedua sisi.
JUDGE_TYPEMAP = (("s32", "i32"), ("s16", "i16"), ("s8", "i8"))


def translate_types(body):
    for old, new in JUDGE_TYPEMAP:
        body = re.sub(rf"\b{old}\b", new, body)
    return body


FAKE_MEMCPY_RE = re.compile(
    r"^\s*(?:i32|s32|void)\s+memcpy\(\s*(?:i32|s32|void|u8|u32|char)"
    r"\s*\*?\s*,\s*(?:i32|s32|void|u8|u32|char)\s*\*?\s*,\s*"
    r"(?:i32|s32|u32|unsigned\s+int|int|size_t)\s*\)\s*;"
    r"\s*(?:/\*.*?\*/)?\s*$\n",
    re.M)
MEMCPY_CALL_RE = re.compile(r"\bmemcpy\(([^,()]+),([^,()]+),([^()]+)\)")


def adapt_memcpy(body):
    """Hapus prototipe memcpy palsu ala-judge; pakai <string.h> + cast
    pointer agar sah C++ tanpa mengubah codegen (cast itu no-op)."""
    body, n = FAKE_MEMCPY_RE.subn("", body)
    if not n:
        return body, False
    body = MEMCPY_CALL_RE.sub(
        lambda m: f"memcpy((void *)({m.group(1).strip()}), "
        f"(const void *)({m.group(2).strip()}), {m.group(3).strip()})",
        body,
    )
    return body, True


FAKE_MEMCMP_RE = re.compile(
    r"^\s*(?:i32|s32|int)\s+memcmp\s*\([^;]*\)\s*;"
    r"\s*(?:/\*.*?\*/)?\s*$\n",
    re.M)


def adapt_memcmp(body):
    """Hapus prototipe memcmp palsu ala-judge; <string.h> sudah cukup karena
    semua pointer argumen otomatis konversi ke `const void *` (no-op)."""
    body, n = FAKE_MEMCMP_RE.subn("", body)
    return body, bool(n)


# Prototipe libc palsu ala-judge (judge C/agbcc tanpa builtin check):
# `i32 strcpy(i32, i32 *);`, `u32 strlen(i32);` dsb + `/* extern */`.
# Di src (C++ dgn -Werror) deklarasi ini konflik dgn builtin gcc
# (`conflicts with built-in declaration ... strlen`) -> hapus, pakai
# <string.h> + cast no-op di call-site (reinterpretasi, codegen identik).
_LIBC_FAKE_RE = re.compile(
    r"^\s*(?:i32|s32|u32|int|void|u8\s*\*|char\s*\*|size_t)\s+"
    r"(strcpy|strncpy|strcat|strncat|strcmp|strncmp|strlen|strchr|strrchr|"
    r"memset|memmove)\s*\([^;]*\)\s*;"
    r"\s*(?:/\*.*?\*/)?\s*$\n",
    re.M)
_LIBC_CALL_RE = {
    "strlen": (re.compile(r"\bstrlen\(([^,()]+)\)"),
               lambda m: f"strlen((const char *)({m.group(1).strip()}))"),
    "strcpy": (re.compile(r"\bstrcpy\(([^,()]+),([^,()]+)\)"),
               lambda m: f"strcpy((char *)({m.group(1).strip()}), "
               f"(const char *)({m.group(2).strip()}))"),
    "strncpy": (re.compile(r"\bstrncpy\(([^,()]+),([^,()]+),([^()]+)\)"),
               lambda m: f"strncpy((char *)({m.group(1).strip()}), "
               f"(const char *)({m.group(2).strip()}), "
               f"{m.group(3).strip()})"),
    "strcat": (re.compile(r"\bstrcat\(([^,()]+),([^,()]+)\)"),
               lambda m: f"strcat((char *)({m.group(1).strip()}), "
               f"(const char *)({m.group(2).strip()}))"),
    "strcmp": (re.compile(r"\bstrcmp\(([^,()]+),([^,()]+)\)"),
               lambda m: f"strcmp((const char *)({m.group(1).strip()}), "
               f"(const char *)({m.group(2).strip()}))"),
    "strncmp": (re.compile(r"\bstrncmp\(([^,()]+),([^,()]+),([^()]+)\)"),
                lambda m: f"strncmp((const char *)({m.group(1).strip()}), "
                f"(const char *)({m.group(2).strip()}), "
                f"{m.group(3).strip()})"),
    "memset": (re.compile(r"\bmemset\(([^,()]+),([^,()]+),([^()]+)\)"),
               lambda m: f"memset((void *)({m.group(1).strip()}), "
               f"{m.group(2).strip()}, {m.group(3).strip()})"),
    "memmove": (re.compile(r"\bmemmove\(([^,()]+),([^,()]+),([^()]+)\)"),
                lambda m: f"memmove((void *)({m.group(1).strip()}), "
                f"(const void *)({m.group(2).strip()}), "
                f"{m.group(3).strip()})"),
}


def _wrap_libc_args(clean, fname, casts):
    """Bungkus argumen call libc dgn cast (kurung-seimbang, 1+ level).

    casts = list format per posisi: None = biarkan, atau callable
    str->str. Argumen lebih/kurang dari casts -> biarkan apa adanya."""
    out = []
    pos = 0
    for fn, args, start in _find_calls(clean):
        if fn != fname:
            continue
        parts = _split_top_commas(args)
        if len(parts) != len(casts):
            continue
        new_parts = [c(p.strip()) if c else p.strip()
                     for p, c in zip(parts, casts)]
        if new_parts == [p.strip() for p in parts]:
            continue
        out.append((start, fn, args, new_parts))
    # terapkan dari belakang agar offset tak bergeser
    for start, fn, args, new_parts in reversed(out):
        end = start + len(fn) + 1 + len(args) + 1
        clean = (clean[:start] + fn + "(" + ", ".join(new_parts)
                 + clean[end - 1:])
    return clean


def adapt_libc_string(body):
    """Hapus prototipe libc palsu ala-judge; <string.h> + cast no-op.

    Return (body, need_string_h). Cast pointer (T *)x adalah no-op codegen
    (reinterpretasi register), jadi byte-identik terjaga; tanpa cast,
    -Werror meledakkan konversi int->pointer di call-site."""
    new_body, n = _LIBC_FAKE_RE.subn("", body)
    if not n:
        return body, False
    char_p = lambda p: f"(char *)({p})"
    cchar_p = lambda p: f"(const char *)({p})"
    void_p = lambda p: f"(void *)({p})"
    cvoid_p = lambda p: f"(const void *)({p})"
    specs = {
        "strlen": [cchar_p],
        "strcpy": [char_p, cchar_p],
        "strncpy": [char_p, cchar_p, None],
        "strcat": [char_p, cchar_p],
        "strcmp": [cchar_p, cchar_p],
        "strncmp": [cchar_p, cchar_p, None],
        "memset": [void_p, None, None],
        "memmove": [void_p, cvoid_p, None],
    }
    for name, casts in specs.items():
        new_body = _wrap_libc_args(new_body, name, casts)
    # fallback regex utk argumen sederhana tanpa kurung (lebih cepat,
    # mencakup pola yg terlewat _find_calls bila ada)
    for name, (rx, fmt) in _LIBC_CALL_RE.items():
        new_body = rx.sub(fmt, new_body)
    return new_body, True


def struct_name(blk):
    m = re.search(r"(?:struct|union|enum)\s+(\w+)", blk)
    if m:
        return m.group(1)
    m = re.search(r"\}\s*(\w+)\s*;", blk)  # typedef anonim: typedef struct {...} X;
    return m.group(1) if m else ""


_PRIMITIVE_TYPES = set(
    "u8 s8 u16 s16 u32 s32 i32 u64 s64 i64 int char short long signed "
    "unsigned void float double _Bool size_t".split())


def _defined_names(blk):
    """Nama tipe yang didefinisikan satu unit hoist."""
    names = set()
    mf = re.match(r"\s*typedef\s+struct\s+(\w+)\s+(\w+)\s*;", blk)
    if mf:
        return {mf.group(1), mf.group(2)}
    m = re.match(r"\s*(?:typedef\s+)?struct\s+(\w+)", blk)
    if m:
        names.add(m.group(1))
    m = re.search(r"\}\s*(\w+)\s*;", blk)
    if m and blk.lstrip().startswith("typedef"):
        names.add(m.group(1))
    return names - _PRIMITIVE_TYPES


def _topo_order(blocks):
    """Urutkan unit hoist agar dependensi tipe selalu didefinisikan dulu
    (stabil; siklus -> pertahankan urutan semula)."""
    keys = list(range(len(blocks)))
    defs = [_defined_names(b) for b in blocks]
    by_name = {}
    for k, ds in zip(keys, defs):
        for n in ds:
            by_name.setdefault(n, k)
    all_names = set(by_name)
    deps = {}
    for k, b in zip(keys, blocks):
        words = set(re.findall(r"[A-Za-z_]\w*", b))
        deps[k] = {by_name[w] for w in (words & all_names) - defs[k]
                   if by_name[w] != k}
    out, done, remaining = [], set(), list(keys)
    while remaining:
        for k in list(remaining):
            if deps[k] <= done:
                out.append(k)
                done.add(k)
                remaining.remove(k)
                break
        else:
            out.append(remaining.pop(0))  # siklus: jangan macet
    return [blocks[k] for k in out]


def _is_pure_type(blk):
    """True bila blok struct hanya definisi tipe (aman di-hoist)."""
    if blk.lstrip().startswith("typedef"):
        return True
    tail = blk[blk.rfind("}") + 1:].strip()
    return tail == ";"


def take_structs(text):
    """Pisahkan definisi struct dari teks -> (teks_tanpa_struct, [blok]).

    Dipakai agar struct yang dibawa tiap blok MATCH naik ke scope file
    (satu salinan), bukan terjebak di dalam blok `extern "C"` masing-masing
    yang bikin blok berikutnya 'was not declared' / 'redefinition'.

    Menangkap juga forward-typedef (`typedef struct X X;`) dan typedef
    anonim (`typedef struct {...} X;`) agar hoist tidak kehilangan
    dependensi tipe."""

    def brace_end(start):
        depth, k = 0, start
        while k < len(text):
            if text[k] == "{":
                depth += 1
            elif text[k] == "}":
                depth -= 1
                if depth == 0:
                    return k
            k += 1
        return -1

    spans = []
    for m in STRUCT_RE.finditer(text):
        k = brace_end(m.end() - 1)
        if k == -1:
            continue
        end = text.find(";", k)
        if end == -1:
            continue
        blk = text[m.start(): end + 1]
        if not _is_pure_type(blk):
            continue  # deklarasi variabel: biarkan di tempat
        spans.append((m.start(), end + 1))
    for m in FWD_TYPEDEF_RE.finditer(text):
        if any(s <= m.start() < e for s, e in spans):
            continue
        spans.append((m.start(), m.end()))
    spans.sort()
    blocks = []
    for s, e in reversed(spans):
        blocks.append(text[s: e])
        text = text[:s] + text[e:]
    blocks.reverse()
    return re.sub(r"\n{3,}", "\n\n", text), blocks


STRUCT_RE = re.compile(r"(typedef\s+)?(?:struct|union|enum)\s+(?:\w+\s*)?\{", re.M)
FWD_TYPEDEF_RE = re.compile(r"^[ \t]*typedef\s+struct\s+\w+\s+\w+\s*;[ \t]*$",
                             re.M)
EXTERN_RE = re.compile(
    # Tipe return umum ([\w:]+): cakup struct/typedef/enum pointee selain
    # primitif (mis. GenObj *, S_3E *). Bintang multi-level (\**): cakup
    # s32 **__builtin_new. Guard keyword: tanpa daftar tipe hardcoded,
    # statement `return f(x);` / `if (x) g();` ikut match (TYPE=return/if)
    # -> tolak kata kunci statement/deklarasi sebagai tipe. `(?=[\s\*])`
    # mencegah SATU identifier terbelah dua (call `foo(x);` -> TYPE=fo,
    # NAME=o): deklarasi asli selalu punya spasi/bintang antara tipe dan
    # nama, call tidak.
    r"^\s*(?!(?:return|if|else|while|for|do|switch|case|break|continue|goto|"
    r"sizeof|typedef|struct|enum|union|class|new|delete|using|namespace|"
    r"template|asm|__asm__|volatile|register|default|co_return|co_await|"
    r"co_yield)\b)([\w:]+)(?=[\s\*])\s*(\**)\s*(\w+)\s*\(([^;{}]*)\)\s*;"
    r"\s*(?:/\*.*?\*/)?\s*$",
    re.M)
# Pola yang sama untuk DEFINISI fungsi (`... {` bukan `... ;`).
FUNC_DEF_RE = re.compile(
    r"^\s*(?!(?:return|if|else|while|for|do|switch|case|break|continue|goto|"
    r"sizeof|typedef|struct|enum|union|class|new|delete|using|namespace|"
    r"template|asm|__asm__|volatile|register|default|co_return|co_await|"
    r"co_yield)\b)([\w:]+)(?=[\s\*])\s*(\**)\s*(\w+)\s*\(([^;{}]*)\)\s*\{"
    r"\s*(?:/\*.*?\*/)?\s*$",
    re.M)


def extern_decls(text):
    """Petakan nama -> himpunan tanda tangan deklarasi extern di teks.

    Tanda tangan mencakup tipe return: `void* f(int)` vs `i32 f(int)`
    tabrakan di C++ (kasus __builtin_new) — dulu lolos cek karena hanya
    parameter yang dibandingkan, baru meledak saat kompilasi."""
    out = {}
    for m in EXTERN_RE.finditer(text):
        if "(*" in m.group(0):
            continue
        sig = (m.group(1) + m.group(2) + " "
               + "(" + re.sub(r"\s+", " ", m.group(4).strip()) + ")")
        out.setdefault(m.group(3), set()).add(sig)
    # Definisi fungsi juga mengikat tanda tangan di scope file: deklarasi
    # `i32 f(int);` di blok baru vs definisi `void f(GenObj *, ...)` yg
    # sudah pindah -> konflik kompilasi (kasus func_0803BEFC vs 03BDE4).
    # Tangkap dgn pola yg sama + kurung kurawal pembuka.
    # BUG-FIX 2026-11-01 (TERBUKTI func_080A0384): kasus KEBALIKAN —
    # body yg dimigrasi MENDEFINISIKAN fungsi sementara src hanya punya
    # extern usang (i32(0384) dari blok 0030 yg pindah duluan). extern_decls
    # src tak memuat definisi calon; defined_here dihitung SETELAH
    # take_structs (struct dipisah, definisi utuh) di semua jalur pakai —
    # JANGAN hitung defined_here dari body pra-take_structs.
    for m in FUNC_DEF_RE.finditer(text):
        if "(*" in m.group(0):
            continue
        sig = (m.group(1) + m.group(2) + " "
               + "(" + re.sub(r"\s+", " ", m.group(4).strip()) + ")")
        out.setdefault(m.group(3), set()).add(sig)
    return out


def _src_struct_differs(src_text, nm, blk):
    """True bila src memuat definisi tipe murni bernama nm yang isinya
    beda dari blk (tabrakan yang harus disatukan manual)."""
    for m in STRUCT_RE.finditer(src_text):
        depth, k = 0, m.end() - 1
        while k < len(src_text):
            if src_text[k] == "{":
                depth += 1
            elif src_text[k] == "}":
                depth -= 1
                if depth == 0:
                    break
            k += 1
        end = src_text.find(";", k)
        if end == -1:
            continue
        cand = src_text[m.start(): end + 1]
        if not _is_pure_type(cand):
            continue
        if struct_name(cand) == nm and cand != blk:
            return True
    return False


_PTR_TYPE_RE = re.compile(
    # Pointee umum ([\w:]+): cakup struct/typedef (GenObj *, S_3E *) agar
    # _unify_extern_ptrs tetap berfungsi. Aman dari `*` perkalian: hanya
    # dipakai pada tanda tangan deklarasi (_norm_ptr_types).
    r"\b[\w:]+\s*\*+")


def _norm_ptr_types(text):
    """Ganti semua tipe pointer dgn `void *` (dipakai untuk membandingkan
    tanda tangan yang hanya beda signedness pointee)."""
    return _PTR_TYPE_RE.sub("void *", text)


def _deconflict_new_structs(body, blocks, old_blocks, src_nostruct, func):
    """Beri nama unik pada struct baru yang tabrakan dgn tipe file/Blok lain.

    Codegen tidak berubah (nama tipe lokal), tapi blok tetap mandiri dan
    tidak memaksa penyatuan manual hanya karena layout/field berbeda."""
    renames = {}
    for i, blk in enumerate(blocks):
        nm = struct_name(blk)
        if not nm or FWD_TYPEDEF_RE.match(blk.strip()):
            continue
        others = list(old_blocks) + [b for j, b in enumerate(blocks) if j != i]
        conflict = _src_struct_differs(src_nostruct, nm, blk) or any(
            struct_name(o) == nm and o.strip() != blk.strip()
            and not FWD_TYPEDEF_RE.match(o.strip()) for o in others)
        if conflict and nm not in renames:
            renames[nm] = f"{nm}__{func}"
    for old, new in renames.items():
        body = re.sub(rf"\b{old}\b", new, body)
        blocks = [re.sub(rf"\b{old}\b", new, b) for b in blocks]
    return body, blocks


def _rewrite_decl_params(text, name, norm):
    """Normalisasi parameter deklarasi extern `name` di teks (pertahankan
    komentar ekor). Return (teks, jumlah yang diubah)."""
    def repl(m):
        if m.group(3) != name:
            return m.group(0)
        orig = m.group(0)
        a = m.start(4) - m.start(0)
        b = m.end(4) - m.start(0)
        return orig[:a] + norm(m.group(4)) + orig[b:]

    out, n = EXTERN_RE.subn(repl, text)
    return out, n


def _unify_extern_ptrs(body, src_text):
    """Satukan deklarasi extern yang hanya beda tipe pointer (mis. i32* vs
    u32*) menjadi `void *` di body DAN src. Pointer apa pun konversi implisit
    ke void*, jadi call-site tetap sah tanpa cast; codegen tidak berubah."""
    old = extern_decls(src_text)
    new = extern_decls(body)
    for nm, sigs in new.items():
        if nm not in old or sigs.issubset(old[nm]):
            continue
        old_norm = {_norm_ptr_types(s) for s in old[nm]}
        if not {_norm_ptr_types(s) for s in sigs}.issubset(old_norm):
            continue  # beda nyata (bukan cuma pointer) -> biarkan cek gagal
        body, n1 = _rewrite_decl_params(body, nm, _norm_ptr_types)
        src_text, n2 = _rewrite_decl_params(src_text, nm, _norm_ptr_types)
        if n1 and n2:
            continue
    return body, src_text


def _split_top_commas(s):
    """Pecah berdasar koma level-atas (abaikan koma dalam kurung/bracket)."""
    parts, depth, cur = [], 0, []
    for ch in s:
        if ch in "([":
            depth += 1
        elif ch in ")]" and depth:
            depth -= 1
        if ch == "," and depth == 0:
            parts.append("".join(cur))
            cur = []
        else:
            cur.append(ch)
    parts.append("".join(cur))
    return parts


def _strip_code_noise(text):
    """Samarkan string/char literal + komentar agar scan call-site tak
    false-positive pada `(` di dalamnya (panjang dipertahankan)."""
    out = []
    i, n = 0, len(text)
    while i < n:
        ch = text[i]
        if ch == "/" and i + 1 < n and text[i + 1] == "/":
            j = text.find("\n", i)
            j = n if j == -1 else j
            out.append(" " * (j - i))
            i = j
        elif ch == "/" and i + 1 < n and text[i + 1] == "*":
            j = text.find("*/", i + 2)
            j = n if j == -1 else j + 2
            out.append(" " * (j - i))
            i = j
        elif ch in "\"'":
            j = i + 1
            while j < n and text[j] != ch:
                j += 2 if text[j] == "\\" else 1
            j = min(n, j + 1)
            out.append(" " * (j - i))
            i = j
        else:
            out.append(ch)
            i += 1
    return "".join(out)


_CALLSITE_KW = set(
    "if else for while do switch return sizeof typedef struct enum union "
    "class new delete using namespace template asm __asm__ volatile "
    "register static extern const unsigned signed void int char short long "
    "float double".split())
_NUMERIC_RE = re.compile(
    r"^[+-]?(?:0[xX][0-9a-fA-F]+|\d[\d']*(?:\.\d*)?|\.\d+)[uUlLfF]*$")
# Pemisah tipe-nama TIDAK dipaksakan di regex ini (bintang harus tetap
# ikut group(1) supaya tipe pointer utuh): regex greedy bisa membelah SATU
# identifier jadi TYPE+NAME, sehingga STATEMENT assignment terbaca sebagai
# deklarasi (`zero = 0;` -> TYPE `zer`, NAME `o`). Akibatnya variabel `o`
# bertipe palsu `zer` dan assignment berikutnya keluar `(zer)(arg0)` ->
# compile src gagal `'zer' undeclared` (MIGRATE §43). Semua pemakaian
# lewat `_decl_match()` di bawah, yang menolak tipe-nama menempel.
_LOCAL_DECL_RE = re.compile(
    r"\s*(?!(?:extern|return|typedef|static|register|const)\b)"
    r"([\w:]+(?:\s*\*+)?)\s*(\w+)\s*(?:[=;]|$)")
_LOCAL_ARRAY_RE = re.compile(
    r"^\s*(?!(?:extern|return|typedef|static|register|const)\b)"
    r"([\w:]+(?:\s*\*+)?)\s*(\w+)\s*(\[[^\]]*\])\s*(?:[=;]|$)")


def _decl_match(rx, ln):
    r"""Match deklarasi lokal, tapi tolak bila tipe dan nama MENEMPEL.

    Tanpa cek ini `zero = 0;` lolos sebagai deklarasi `zer o;` (group(1)
    `zer`, group(2) `o`) karena `\s*` boleh kosong. Deklarasi asli selalu
    terpisah spasi, atau memakai bintang (`u8 *sp0`) yang ikut group(1)."""
    m = rx.match(ln)
    if not m:
        return None
    if m.start(2) > m.end(1) or m.group(1).rstrip().endswith("*"):
        return m
    return None


_CALL_RE = re.compile(r"\b([A-Za-z_]\w*)\s*\(")


def _norm_base(base):
    base = re.sub(r"\b(const|volatile|struct|union|enum)\b", "", base)
    return re.sub(r"\s+", " ", base).strip()


def _norm_sig(sig):
    """Signature tanpa nama parameter (nama tak-pengaruh codegen).

    `void (G *arg0)` vs `void (G *)` = tipe SAMA; bandingkan versi
    tanpa-nama agar tak-SKIP-palsu (TERBUKTI AB4: extern src tanpa-nama
    vs definisi body bernama). K&R `i32 ()` dan `void` tak-berubah."""
    def _strip(m):
        inner = m.group(1)
        parts = _split_top_commas(inner)
        out = []
        for p in parts:
            p = p.strip()
            if not p or p in ("void", "..."):
                out.append(p)
                continue
            q = re.sub(r"\s*\b[A-Za-z_]\w*\s*$", "", p)
            # jangan hapus tipe-1-kata (`i32` -> ``): kembalikan
            out.append(q if q.strip() else p)
        return "(" + ", ".join(out) + ")"
    return re.sub(r"\(([^;{}]*)\)", lambda m: _strip(m), sig)


def _ptr_parts(typ):
    """(base, level) utk tipe pointer; None bila bukan tipe polos
    (function pointer/kurung/array -> tak dinilai, bukan mismatch)."""
    t = (typ or "").strip()
    if not t or "(" in t or ")" in t or "[" in t:
        return None
    return _norm_base(t.replace("*", "")), t.count("*")


def _add_star(t):
    """Tambah satu level pointer, spasi bintang dinormalisasi (`T **` +
    satu -> `T***`, bukan `T ** *`)."""
    return re.sub(r"\s*\*", "*", t.strip()) + "*"


def _param_type(p):
    """Tipe satu parameter deklarasi (nama variabel dibuang)."""
    p = p.strip()
    if not p or p in ("void", "..."):
        return p
    if "(" in p or ")" in p:
        return None  # function pointer: tak dinilai
    m = re.match(r"^(.*?)\b([\w:]+)\s*(\[[^\]]*\])?$", p)
    if not m:
        return p if p.endswith("*") else None
    typ, name, arr = m.group(1).strip(), m.group(2), m.group(3)
    if not typ:
        return name  # 'i32' polos: tipe tanpa nama
    if arr:
        return (typ + " *").strip()  # array -> decay pointer
    return typ


def _param_name(p):
    """Nama satu parameter deklarasi, atau None bila tanpa nama."""
    p = p.strip()
    m = re.match(r"^(.*[\*\s])\b([\w:]+)\s*(\[[^\]]*\])?$", p)
    return m.group(2) if m else None


def _local_var_types(body):
    """nama -> tipe utk parameter definisi fungsi + variabel lokal body."""
    vars = {}
    m = re.search(r"^\s*[\w:]+\s*\**\s*\w+\s*\(([^;{}]*)\)\s*\{", body, re.M)
    if m:
        for p in _split_top_commas(m.group(1)):
            t, nm = _param_type(p), _param_name(p)
            if t and nm and nm not in _CALLSITE_KW:
                vars[nm] = t
    for ln in body.splitlines():
        m = _decl_match(_LOCAL_DECL_RE, ln)
        if (m and m.group(1) not in _CALLSITE_KW
                and m.group(2) not in _CALLSITE_KW):
            vars[m.group(2)] = m.group(1).strip()
    # Array lokal (`u8 sp0[52];`): simpan sbg `u8(*)[52]` agar &sp0/sp0
    # dikenali pointer-to-array (butuh cast ke pointer-elemen; alamat
    # sama -> no-op codegen, kasus func_08012AA4 &sp0 -> i32 *).
    for ln in body.splitlines():
        m = _decl_match(_LOCAL_ARRAY_RE, ln)
        if (m and m.group(1) not in _CALLSITE_KW
                and m.group(2) not in _CALLSITE_KW):
            vars[m.group(2)] = f"{m.group(1).strip()}(*){m.group(3)}"
    return vars


def _find_calls(clean):
    """Yield (fname, args_str, pos): call `fname(...)` kurung-seimbang.
    `clean` sudah disamarkan dari string/komentar."""
    for m in _CALL_RE.finditer(clean):
        i = m.end()
        depth, j = 1, i
        while j < len(clean) and depth:
            if clean[j] == "(":
                depth += 1
            elif clean[j] == ")":
                depth -= 1
            j += 1
        if depth:
            continue  # tak-seimbang: abaikan
        yield m.group(1), clean[i: j - 1], m.start()


def _arg_type(arg, vartypes):
    """Tipe argumen call; None = tak-diketahui -> selalu lolos (bukan SKIP).
    Literal numerik/NULL/string, ekspresi operator, dan call bersarang
    tak pernah dinilai."""
    a = arg.strip()
    if not a:
        return None
    if _NUMERIC_RE.match(a) or a in ("NULL", "nullptr"):
        return None
    if a.startswith('"'):
        return None
    m = re.match(r"^\(([^()]*)\)", a)
    if m:
        return _param_type(m.group(1))  # cast: tipe hasil = tipe cast
    m = re.match(r"^&([A-Za-z_]\w*)$", a)
    if m:
        t = vartypes.get(m.group(1))
        return _add_star(t) if t else None
    m = re.match(r"^(\*+)([A-Za-z_]\w*)$", a)
    if m:
        t = vartypes.get(m.group(2))
        parts = _ptr_parts(t) if t else None
        if not parts:
            return None
        base, stars = parts
        if stars <= len(m.group(1)):
            return None  # deref habis -> skalar, bukan pointer
        return base + "*" * (stars - len(m.group(1)))
    m = re.match(r"^[A-Za-z_]\w*$", a)
    if m:
        return vartypes.get(a)
    return None


def _ptr_arg_ok(arg_t, param_t):
    """True bila argumen boleh lewat. C++ hanya mengizinkan T* -> void*
    SATU level total; T** -> void** (atau lebih) butuh cast eksplisit.
    Skalar (level 0) dan tipe tak-dikenal selalu lolos (konservatif)."""
    if not arg_t or not param_t or param_t == "...":
        return True
    ap, pp = _ptr_parts(arg_t), _ptr_parts(param_t)
    if not ap or not pp:
        return True
    a_base, a_stars = ap
    p_base, p_stars = pp
    if a_stars == 0 or p_stars == 0:
        return True
    if p_base == "void" and p_stars == 1:
        return True
    return a_stars == p_stars and a_base == p_base


_DECL_TYPE_RE = re.compile(
    r"^\s*((?:(?:struct|union|enum|const|volatile|signed|unsigned|short|"
    r"long)\s+)*[\w:]+\s*\**)\s*(\w+)(\s*\[[^\]]*\])?\s*;",
    re.M)
# ^ catatan: bintang boleh menempel nama (`GenObj *p`), qualifier hanya
# dari daftar known agar `s32 unk4` tak terbaca tipe=`s32 unk`.


def _struct_field_types(struct_blocks):
    """{type: {field: type}} dari blok struct (definisi `T f;` per baris)."""
    out = {}
    for blk in struct_blocks:
        nm = struct_name(blk)
        if not nm:
            continue
        fields = {}
        for m in _DECL_TYPE_RE.finditer(blk):
            fields[m.group(2)] = m.group(1).strip()
        out[nm] = fields
    return out


def _base_type(t):
    """Nama tipe tanpa bintang/const, mis. 'GenObj *' -> 'GenObj'."""
    if not t:
        return None
    b = re.sub(r"\b(const|volatile|struct|union|enum)\b", "", t)
    b = re.sub(r"\s+", " ", b.replace("*", " ")).strip()
    return b.split()[-1] if b else None


def _rhs_ptr_type(rhs, vartypes, ftypes, gtypes=None):
    """Tipe pointer RHS bila DIKETAHUI pointer; None bila bukan/tak-tahu.

    Menangani: var-pointer, &var/&global (global dari gtypes decl extern),
    *p (deref), field-access (tipe dari ftypes), string literal TIDAK
    (biarkan). Call/ekspresi -> None."""
    s = rhs.strip()
    if not s or s.startswith('"') or "(" in s:
        return None
    if s in ("NULL", "nullptr"):
        return None
    if _NUMERIC_RE.match(s):
        return None
    m = re.match(r"^&([A-Za-z_]\w*)$", s)
    if m:
        t = vartypes.get(m.group(1))
        if t is None and gtypes:
            t = gtypes.get(m.group(1))
        return _add_star(t) if t else None
    m = re.match(r"^(\*+)([A-Za-z_]\w*)$", s)
    if m:
        t = vartypes.get(m.group(2))
        parts = _ptr_parts(t) if t else None
        if not parts:
            return None
        base, stars = parts
        if stars <= len(m.group(1)):
            return None  # deref habis -> skalar, bukan pointer
        return base + "*" * (stars - len(m.group(1)))
    m = re.match(r"^([A-Za-z_]\w*)$", s)
    if m:
        t = vartypes.get(m.group(1))
        parts = _ptr_parts(t) if t else None
        return t if parts and parts[1] > 0 else None
    # Subscript var-pointer (`p[i]`, `p[i][j]`, `p[i]+k`): deref parsial
    # -> masih pointer (TERBUKTI func_080AAF1C, 2026-11-01:
    # `volatile s32 v = arg0[0xC/4];` dgn arg0 `s32**` = `s32*`).
    # Beda dgn `*p` penuh (skalar). Hanya var-lokal/param-pointer;
    # field-subscript tak ditangani (konservatif).
    m = re.match(r"^([A-Za-z_]\w*)\s*(\[[^\[\]]+\])+"
                 r"(\s*[+\-]\s*[^+\-]+)?$", s)
    if m:
        t = vartypes.get(m.group(1))
        parts = _ptr_parts(t) if t else None
        if parts and parts[1] > 0:
            return parts[0] + "*" * (parts[1] - 1) or parts[0]
        return None
    m = re.match(r"^([A-Za-z_]\w*)\s*->\s*([A-Za-z_]\w*)$", s)
    if m:
        vt = vartypes.get(m.group(1))
        if vt is None:
            return None
        bt = _base_type(vt)
        ft = ftypes.get(bt, {}).get(m.group(2))
        if ft is None:
            return None
        parts = _ptr_parts(ft)
        return ft if parts and parts[1] > 0 else None
    m = re.match(r"^([A-Za-z_]\w*)\s*\.\s*([A-Za-z_]\w*)$", s)
    if m:
        vt = vartypes.get(m.group(1))
        if vt is None:
            return None
        bt = _base_type(vt)
        ft = ftypes.get(bt, {}).get(m.group(2))
        if ft is None:
            return None
        parts = _ptr_parts(ft)
        return ft if parts and parts[1] > 0 else None
    return None


def _ptr_scalar_cast_fix(body, struct_blocks=None):
    """Tambahkan cast no-op pada `PTR = SKALAR;` agar lolos C++.

    Judge (C/agbcc) mengizinkan int->pointer implisit dgn warning; C++
    menolak assignment `GenObj *p = <s32>` (kasus temp_r1 = arg0->unk4
    dgn field s32). Cast `(T *)rhs` adalah no-op codegen (reinterpretasi
    register; mov yang sama di -O2), jadi byte-identik terjaga.

    LHS didukung: var pointer lokal DAN field-access (`p->f`, `p.f`).
    Tipe field diambil dari struct_blocks (blok struct post-rename);
    field tak-dikenal diperlakukan skalar hanya bila RHS literal/known-
    skalar (bila tidak, biarkan — konservatif).

    Hanya menyentuh assignment dgn RHS skalar yang DIKETAHUI (literal
    numerik, var/field bertipe skalar). RHS pointer/call/address-of/cast/
    ekspresi tak-dikenal dibiarkan (cast di sana tak perlu; call-site
    multi-pointer ditangani _callsite_ptr_mismatch sbg SKIP)."""
    vartypes = _local_var_types(body)
    gtypes = {}
    for gm in EXTERN_RE.finditer(body):
        if "(" not in gm.group(0):
            gtypes[gm.group(3)] = (gm.group(1) + gm.group(2)).strip()
    # Variabel global extern (`extern s32 gUnk_...;`, tanpa kurung — tidak
    # tertangkap EXTERN_RE yg khusus fungsi).
    for gm in re.finditer(r"^\s*extern\s+([\w:]+(?:\s*\*+)?)\s+(\w+)\s*;",
                          body, re.M):
        gtypes.setdefault(gm.group(2), gm.group(1).strip())
    # Deklarasi volatile lokal (`volatile s32 v = ...;`): _LOCAL_DECL_RE
    # tak menangkap `volatile` (negative lookahead) -> tambahkan manual
    # agar inisialisasi skalar-dari-pointer dikenali (TERBUKTI
    # func_080AAF1C, 2026-11-01: `volatile s32 v = arg0[0xC/4];`
    # ditolak C++ `volatile i32 <- i32*`).
    for gm in re.finditer(
            r"^\s*volatile\s+([\w:]+(?:\s*\*+)?)\s+(\w+)\s*=",
            body, re.M):
        scalars.add(gm.group(2))
    scalars = set()
    for ln in body.splitlines():
        m = _decl_match(_LOCAL_DECL_RE, ln)
        if m and "*" not in (m.group(1) or ""):
            scalars.add(m.group(2))
    # field struct bertipe skalar di body
    for m in re.finditer(
            r"^\s*(s8|u8|s16|u16|s32|u32|i8|i16|i32|int|char|short|long)"
            r"\s+(\w+)\s*;", body, re.M):
        scalars.add(m.group(2))
    ftypes = _struct_field_types(struct_blocks or [])
    # RETURN-CAST (TERBUKTI func_0809FE3C, 2026-11-01): `return <skalar>;`
    # di fungsi ber-return pointer DITOLAK C++ (`i32* <- i32`) padahal
    # judge C/agbcc lolos dgn warning. Cast `(Tret)(rhs)` no-op codegen
    # (reinterpretasi register). Syarat: rhs literal/var-skalar/call
    # NON-pointer (pointer sudah sahih); `return;` (void) dibiarkan.
    _retm = re.search(
        r"^\s*[\w:]+(?:\s*\*+)?\s*\w+\s*\([^;{}]*\)\s*\{",
        body, re.M)
    _rett = None
    if _retm:
        _rm = re.match(r"^\s*([\w:]+(?:\s*\*+)?)\s*\w+\s*\(",
                        _retm.group(0))
        if _rm:
            _rett = _rm.group(1).strip()
    _ret_parts = _ptr_parts(_rett) if _rett else None
    if _ret_parts and _ret_parts[1] > 0:
        _ret_lines = []
        for _ln in body.splitlines():
            _rm2 = re.match(r"^(\s*)return\s+(.+?);\s*$", _ln)
            if _rm2 and not _rm2.group(2).strip().startswith(("(", "&")):
                _rr = _rm2.group(2).strip()
                if not _rhs_ptr_type(_rr, vartypes, ftypes, gtypes):
                    _ln = (f"{_rm2.group(1)}return ({_rett})({_rr});")
            _ret_lines.append(_ln)
        body = "\n".join(_ret_lines)
    # Normalisasi SATU-BARIS (TERBUKTI func_080AAF1C, 2026-11-01): draf
    # m2c kadang satu-baris (`void f(..) { volatile s32 v = ...; }`)
    # yg gagal diproses fix per-baris (deklarasi+assignment sebaris).
    # Pecah `{`/`}`/`;` level-atas hanya utk analisis; body akhir tetap
    # verbatim (out == splitlines -> return body). Aman: struktur
    # brace-depth dihitung, string literal dilindungi sederhana.
    work = body
    if "\n" not in body.strip().strip("\n") or (
            re.search(r"\{[^\n{}]*;", body)):
        parts, depth, cur, instr = [], 0, [], False
        for ch in body:
            if ch == '"' and (not cur or cur[-1] != '\\'):
                instr = not instr
            cur.append(ch)
            if not instr:
                if ch in '{;':
                    if ch == '{':
                        depth += 1
                    parts.append(''.join(cur)); cur = []
                elif ch == '}':
                    depth = max(0, depth - 1)
                    parts.append(''.join(cur)); cur = []
        if cur:
            parts.append(''.join(cur))
        work = '\n'.join(p for p in parts)
    out = []
    for ln in work.splitlines():
        m = re.match(r"^(\s*)([A-Za-z_]\w*(?:\s*(?:->|\.)\s*[A-Za-z_]\w*)*)\s*=\s*(.+?);\s*$", ln)
        decl_init = None
        if not m:
            # Inisialisasi sebaris (`volatile s32 v = <rhs>;` satu-baris
            # m2c; TERBUKTI func_080AAF1C, 2026-11-01) — perlakukan spt
            # assignment utk penentuan cast (deklarator dipertahankan).
            dm = re.match(
                r"^(\s*)((?:(?:struct|union|enum|const|volatile)\s+)*"
                r"[\w:]+(?:\s*\*+)?)\s+(\w+)\s*=\s*(.+?);\s*$", ln)
            if dm and dm.group(3) not in _CALLSITE_KW:
                decl_init = (dm.group(1), dm.group(2).strip(),
                             dm.group(3), dm.group(4).strip())
                m = True  # penanda: pakai jalur decl-init
            else:
                out.append(ln)
                continue
        if decl_init is not None:
            ind, vt, var, rhs = decl_init
            lhs = var
            vp = _ptr_parts(vt) if vt else None
            if vp and vp[1] > 0:
                # LHS deklarasi pointer: biarkan bila RHS bukan
                # skalar-diketahui; cast bila RHS skalar (int->ptr).
                cast = False
                if not (rhs.startswith("(") or rhs.startswith("&") or
                        _rhs_ptr_type(rhs, vartypes, ftypes, gtypes)):
                    import re as _re2
                    _amm = _re2.match(
                        r"^([A-Za-z_]\w*)\s*\+\s*([A-Za-z_]\w*)\s*$",
                        rhs)
                    if rhs in scalars or _NUMERIC_RE.match(rhs) or _amm:
                        cast = True
                if cast:
                    lead = ln[: len(ln) - len(ln.lstrip())]
                    cut = ln.lstrip()
                    eq = cut.find("=")
                    out.append(f"{lead}{cut[:eq+1]} ({vt})({rhs});")
                else:
                    out.append(ln)
                continue
            # LHS deklarasi skalar (=, mis. `volatile s32 v`): cast
            # bila RHS DIKETAHUI pointer (ptr->skalar implisit;
            # TERBUKTI func_080AAF1C: `v = arg0[0xC/4]`).
            rt = _rhs_ptr_type(rhs, vartypes, ftypes, gtypes)
            if rt is not None:
                lead = ln[: len(ln) - len(ln.lstrip())]
                cut = ln.lstrip()
                eq = cut.find("=")
                out.append(f"{lead}{cut[:eq+1]} ({vt})({rhs});")
            else:
                out.append(ln)
            continue
        ind, lhs, rhs = m.group(1), m.group(2).strip(), m.group(3).strip()
        # VOID-PTR (TERBUKTI 99C0): `u8 *p = voidvar;` — C++ menolak
        # void*->T* implisit; cast `(T *)(rhs)` no-op (TERUJI byte-identik).
        # Syarat ketat: LHS pointer-non-void, RHS ident-var tunggal
        # bertipe void* (diketahui dari vartypes/gtypes).
        _vm = re.match(r"^([A-Za-z_]\w*)$", rhs)
        if _vm:
            _vt0 = vartypes.get(_vm.group(1))
            if _vt0 is None and gtypes:
                _vt0 = gtypes.get(_vm.group(1))
            _vp0 = _ptr_parts(_vt0) if _vt0 else None
            _vtL = vartypes.get(lhs)
            if _vtL is None and ("->" in lhs or "." in lhs):
                _parts0 = re.split(r"\s*(?:->|\.)\s*", lhs)
                _vtL = vartypes.get(_parts0[0])
                for _fld0 in _parts0[1:]:
                    _bt0 = _base_type(_vtL) if _vtL else None
                    _ft0 = ftypes.get(_bt0, {}).get(_fld0) if _bt0 else None
                    if _ft0 is None:
                        _vtL = None
                        break
                    _vtL = _ft0
            _vpL = _ptr_parts(_vtL) if _vtL else None
            if (_vp0 is not None and _vp0[1] == 1 and _vp0[0] == "void"
                    and _vpL is not None and _vpL[1] >= 1
                    and _vpL[0] != "void"):
                out.append(f"{ind}{lhs} = ({_vtL})({rhs});")
                continue
        vt = vartypes.get(lhs)
        if vt is None and ("->" in lhs or "." in lhs):
            parts = re.split(r"\s*(?:->|\.)\s*", lhs)
            vt = vartypes.get(parts[0])
            for fld in parts[1:]:
                bt = _base_type(vt)
                ft = ftypes.get(bt, {}).get(fld)
                if ft is None:
                    vt = None
                    break
                vt = ft
        var = lhs
        vp = _ptr_parts(vt) if vt else None
        if vp and vp[1] == 0:
            # ARAH BALIK: LHS skalar = RHS pointer -> cast (T)rhs (no-op
            # mov; C++ menolak pointer->int implisit, kasus
            # `sp4 = temp_r0->unk0` di func_0801A054).
            rt = _rhs_ptr_type(rhs, vartypes, ftypes, gtypes)
            if rt is None:
                # LHS skalar = CALL ber-return-pointer (TERBUKTI 54F4):
                # _rhs_ptr_type menolak call (gerbang "("); baca return
                # langsung dari extern body (pasca-rewrite: void*).
                _fm7 = re.match(r"^([A-Za-z_]\w*)\s*\((.*)\)\s*$",
                                rhs, re.S)
                if _fm7 and "(" not in _fm7.group(1):
                    for _m7 in EXTERN_RE.finditer(body):
                        if (_m7.group(3) == _fm7.group(1)
                                and "(*" not in _m7.group(0)):
                            _rt7 = (_m7.group(1)
                                    + _m7.group(2)).strip()
                            _rp7 = (_ptr_parts(_rt7) if _rt7
                                    else None)
                            if _rp7 is not None and _rp7[1] > 0:
                                rt = _rt7
                            break
            if rt:
                out.append(f"{ind}{lhs} = ({vt})({rhs});")
            else:
                out.append(ln)
            continue
        if not vp or vp[1] == 0:
            rt = _rhs_ptr_type(rhs, vartypes, ftypes, gtypes)
            if rt is None:
                # LHS skalar = CALL ber-return-pointer (TERBUKTI 54F4:
                # `unk4 = 83BD4(new(...), ...)`; extern pasca-rewrite
                # void*). _rhs_ptr_type menolak call (gerbang "("),
                # jadi baca return langsung dari extern body.
                # Cast (T)(call) no-op (TERUJI byte-identik 54F4).
                _fm6 = re.match(r"^([A-Za-z_]\w*)\s*\((.*)\)\s*$",
                                rhs, re.S)
                if _fm6 and "(" not in _fm6.group(1):
                    for _m6 in EXTERN_RE.finditer(body):
                        if (_m6.group(3) == _fm6.group(1)
                                and "(*" not in _m6.group(0)):
                            _rt6 = (_m6.group(1)
                                    + _m6.group(2)).strip()
                            _rp6 = (_ptr_parts(_rt6) if _rt6
                                    else None)
                            if _rp6 is not None and _rp6[1] > 0:
                                rt = _rt6
                            break
            if rt is not None and vt is not None:
                # LHS skalar = RHS pointer (mis. `i32 x = *p;`): C++
                # menolak implisit; cast (T)(...) no-op semantik.
                # Codegen agbcc/agbcp kadang berubah (regalloc) -> biarkan
                # compare yg memutuskan (HIJAU lanjut, MERAH revert/SKIP).
                # vt None (mis. var explicit-reg tak-terparse): biarkan
                # (konservatif; emit (None) merusak kompilasi).
                out.append(f"{ind}{lhs} = ({vt})({rhs});")
                continue
            out.append(ln)
            continue  # LHS bukan pointer: bukan urusan fungsi ini
        if rhs.startswith("(") or rhs.startswith("&"):
            out.append(ln)
            continue  # cast/address-of: biarkan
        fm_call = re.match(r"^([A-Za-z_]\w*)\s*\((.*)\)\s*$", rhs, re.S)
        if fm_call and "(" not in fm_call.group(1):
            # RHS call: tentukan tipe return dari deklarasi extern body.
            rt = None
            for m in EXTERN_RE.finditer(body):
                if m.group(3) == fm_call.group(1) and "(*" not in m.group(0):
                    rt = (m.group(1) + m.group(2)).strip()
                    break
            rp = _ptr_parts(rt) if rt else None
            if rp is not None and vp is not None:
                if rp[1] == 0 and vp[1] == 0:
                    out.append(ln)
                    continue  # skalar = skalar: bukan urusan fungsi ini
                rb, rs = _norm_base(rp[0]), rp[1]
                vb, vs = _norm_base(vp[0]), vp[1]
                if rs == vs and rb == vb:
                    out.append(ln)
                    continue  # tipe sama persis: biarkan
                # Beda (void*->T*, int->T*, T*->skalar): cast no-op.
                out.append(f"{ind}{lhs} = ({vt})({rhs});")
                continue
            out.append(ln)
            continue  # return tak-dikenal: biarkan (konservatif)
        if "(" in rhs:
            # PENGECUALIAN TERBUKTI (func_080A1C94, 2026-11-01): RHS
            # `PARAM + var-skalar` (pointer arithmetic mentah dgn base
            # parameter skalar, mis. `temp_r2 = arg0 + temp_r0_2;`) ADALAH
            # pola int->pointer implisit yg DITOLAK C++ (`u8 *` dari
            # `unsigned int`). Cast `(T *)(rhs)` no-op codegen
            # (reinterpretasi register; judge C/agbcc dgn warning,
            # C++ butuh cast eksplisit). Syarat ketat: LHS var pointer
            # lokal (vartypes), RHS tepat `<ident> + <ident>` dua var
            # skalar-dikenal (param/lokal). Kasus lain tetap dibiarkan.
            amm = re.match(r"^([A-Za-z_]\w*)\s*\+\s*([A-Za-z_]\w*)\s*$",
                           rhs)
            if amm and lhs in vartypes:
                # vartypes[param] kadang salah-isi utk param pertama
                # (kasus `s32 arg0` -> `{'2': 'temp_r'}` bila regex
                # param gagal). Fallback: tipenya diambil dari
                # deklarasi definisi fungsi langsung.
                vt_lhs = vartypes.get(lhs)
                vtypes = dict(vartypes)
                if not _ptr_parts(vt_lhs or ""):
                    pm = re.search(
                        r"^\s*[\w:]+\s*\**\s*\w+\s*\(([^;{}]*)\)\s*\{",
                        body, re.M)
                    if pm:
                        for p in _split_top_commas(pm.group(1)):
                            t2, nm2 = _param_type(p), _param_name(p)
                            if t2 and nm2:
                                vtypes.setdefault(nm2, t2)
                def _is_scalar_var(nm):
                    if nm in scalars:
                        return True
                    vt2 = vtypes.get(nm)
                    pp = _ptr_parts(vt2) if vt2 else None
                    # pointer level 0 / tipe tak-pointer-polus
                    # (function/array -> None) = skalar utk tujuan ini
                    return pp is None or pp[1] == 0
                if _is_scalar_var(amm.group(1)) and _is_scalar_var(
                        amm.group(2)):
                    vt_use = vtypes.get(lhs, vt)
                    out.append(f"{ind}{var} = ({vt_use})({rhs});")
                    continue
            out.append(ln)
            continue  # ekspresi lain: biarkan
        if rhs in vartypes:
            rp = _ptr_parts(vartypes[rhs])
            if rp and rp[1] > 0:
                out.append(ln)
                continue  # RHS var pointer: sudah benar, biarkan
        fm = re.match(r"^([A-Za-z_]\w*)\s*->\s*([A-Za-z_]\w*)$", rhs)
        if fm:
            # field-access: cast KECUALI field tsb DIKETAHUI bertipe
            # pointer (deklarasi lokal/struct body). Field tak-dikenal
            # diperlakukan skalar: cast no-op aman codegen; bila ternyata
            # pointer pun cast redundan tetap no-op & kompilasi OK.
            known_ptr = False
            for sm in re.finditer(
                    r"^\s*([\w:]+(?:\s*\*+)?)\s+(\w+)\s*;",
                    body, re.M):
                if sm.group(2) == fm.group(2) and "*" in (sm.group(1) or ""):
                    known_ptr = True
                    break
            if known_ptr:
                out.append(ln)
                continue
        elif not (_NUMERIC_RE.match(rhs) or rhs in ("NULL", "nullptr")
                  or rhs in scalars or rhs in vartypes):
            rt = _rhs_ptr_type(rhs, vartypes, ftypes, gtypes)
            if rt is not None:
                # RHS pointer-diketahui (deref/&var/field): cast bila base
                # beda atau rhs void* (void*->T* tak implisit). Sama persis
                # -> biarkan (cast redundan bisa ubah codegen agbcc).
                rp = _ptr_parts(rt)
                if (rp and rp[1] > 0 and _norm_base(rp[0]) != _norm_base(vp[0])):
                    out.append(f"{ind}{var} = ({vt})({rhs});")
                    continue
            out.append(ln)
            continue  # RHS tak-dikenal: biarkan (konservatif)
        if _NUMERIC_RE.match(rhs) and int(rhs.strip().rstrip("uUlL"),
                                          0) == 0:
            out.append(ln)
            continue  # `p = 0` / `p = NULL` legal C++ (null pointer
            # constant); cast redundan dilarang (bisa ubah codegen agbcc,
            # kasus temp_r0 = (*arg0) yg MATCH tanpa cast).
        out.append(f"{ind}{var} = ({vt})({rhs});")
    if out == work.splitlines():
        return body  # tak ada perubahan: kembalikan verbatim
    fixed = "\n".join(out)
    if body.endswith("\n") and not fixed.endswith("\n"):
        fixed += "\n"
    return fixed


def _ptr_to_int_cast_fix(body, skip_calls=()):
    """Cast `(T)` pada argumen pointer ke parameter skalar (no-op codegen).
    skip_calls: nama callee yg AKAN di-rewrite ke tanda final src
    (TERBUKTI D950: fix pra-rewrite membaca extern USANG `i32 (i32)`
    lalu meng-cast arg ke (i32), mengunci arg dari cast benar
    `(GenObj *)(...)` pasca-rewrite. Lewati call ke callee tsb di sini;
    serahkan ke logika cast pasca-rewrite).

    Draf MATCH sering mendeklarasikan parameter sbg s32/i32 padahal ROM
    melewatkan alamat (judge peduli ukuran, bukan nama tipe). C++ menolak
    pointer->int implisit. Cast eksplisit adalah mov yg sama di -O2
    (reinterpretasi), jadi byte-identik terjaga.

    Hanya bila: decl diketahui (body/src), tipe argumen JELAS pointer
    (var-ptr lokal / &var / u8* expr dgn operator), tipe param JELAS
    skalar (s32/i32/u32/int... level 0). Selain itu -> biarkan (SKIP
    ditangani _callsite_ptr_mismatch untuk kasus multi-pointer)."""
    vartypes = _local_var_types(body)
    decls = {}
    for m in EXTERN_RE.finditer(body):
        if "(*" in m.group(0):
            continue
        params = [_param_type(p) for p in _split_top_commas(m.group(4))]
        decls.setdefault(m.group(3), []).append(params)

    def _expr_ptr_level(a):
        """Level pointer argumen-ekspresi, atau None bila tak-diketahui.

        Lebih berani dari _arg_type: operan var-pointer lokal (+ operator
        aritmetika) dianggap pointer; &var menaikkan satu level. Call
        bersarang / string / numerik murni -> None (biarkan)."""
        s = a.strip()
        if not s or _NUMERIC_RE.match(s) or s in ("NULL", "nullptr"):
            return None
        if s.startswith('"'):
            return None
        if re.match(r"^(?:__builtin_new|new)\s*\(", s):
            return 1  # operator new SELALU return pointer (TERBUKTI 7CF0)
        if re.match(r"^\(([^()]*)\)$", s):
            inner = _ptr_parts(_param_type(s[1:-1]))
            if inner:
                return inner[1]
        depth, toks, cur = 0, [], ""
        for ch in s:
            if ch == "(":
                depth += 1
                cur += ch
            elif ch == ")":
                depth -= 1
                cur += ch
            elif depth == 0 and (ch.isalnum() or ch in "_&*"):
                cur += ch
            else:
                if depth == 0 and cur.strip():
                    toks.append(cur.strip())
                cur = ""
        if cur.strip() and depth == 0:
            toks.append(cur.strip())
        if any("(" in t for t in toks):
            return None  # ada call bersarang/ekspresi: tak-dinilai
        best = None
        for t in toks:
            m = re.match(r"^&([A-Za-z_]\w*)$", t)
            if m and m.group(1) in vartypes:
                vt = vartypes[m.group(1)]
                if "[" in vt:
                    best = 1 if best is None else max(best, 1)
                    continue  # &array: alamat elemen pertama
                p = _ptr_parts(vt)
                if p:
                    lv = p[1] + 1
                    best = lv if best is None else max(best, lv)
                continue
            m = re.match(r"^(\*+)?([A-Za-z_]\w*)$", t)
            if m and m.group(2) in vartypes:
                vt = vartypes[m.group(2)]
                if "[" in vt and not m.group(1):
                    best = 1 if best is None else max(best, 1)
                    continue  # array decay -> pointer elemen
                p = _ptr_parts(vt)
                if p:
                    lv = p[1] - len(m.group(1) or "")
                    if lv > 0:
                        best = lv if best is None else max(best, lv)
        return best

    clean = _strip_code_noise(body)
    edits = []
    for fname, args, pos in _find_calls(clean):
        if fname not in decls:
            continue
        if fname in (skip_calls or ()):
            continue  # tanda final menyusul via rewrite; jangan kunci dgn cast usang
        parts = _split_top_commas(args)
        for plist in decls[fname]:
            if len(plist) != len(parts):
                continue
            new_parts, changed = [], False
            for a, p in zip(parts, plist):
                at, pp = _arg_type(a.strip(), vartypes), None
                if p and p not in ("...", "void"):
                    pp = _ptr_parts(p)
                ap = _ptr_parts(at) if at else None
                if ap is None and pp is not None and pp[1] == 0:
                    # _arg_type konservatif (ekspresi operator -> None);
                    # tebak level dari operan var-pointer lokal.
                    lv = _expr_ptr_level(a.strip())
                    if lv:
                        ap = ("?", lv)
                if ap is None and pp is not None and pp[1] >= 1:
                    # Array lokal (&arr / arr-decay): alamat elemen pertama
                    # == alamat array, cast (Tparam) no-op. Base boleh beda
                    # (u8 vs i32): hanya reinterpretasi alamat (mov sama).
                    toks = re.findall(r"&?([A-Za-z_]\w*)", a.strip())
                    if any("[" in (vartypes.get(t) or "") for t in toks):
                        ap = ("?", 1)
                if (ap and pp and ap[1] > 0
                        and (pp[1] == 0 or ap[0] == "?")
                        and re.search(r"[A-Za-z_]", a)):
                    new_parts.append(f"({p})({a.strip()})")
                    changed = True
                else:
                    new_parts.append(a.strip())
            if changed:
                edits.append((pos, fname, args, new_parts))
            break  # overload pertama yg cocok: nilai itu
    for pos, fname, args, new_parts in reversed(edits):
        end = pos + len(fname) + 1 + len(args) + 1
        body = (body[:pos] + fname + "(" + ", ".join(new_parts)
                + body[end - 1:])
    return body


def _void_ptr_arith_fix(body):
    """`void *v` -> `u8 *v` bila v dipakai arithmetic (`v + N`, `v[N]`).

    C++ melarang arithmetic pada void* (GNU C mengizinkan sbg byte-wise).
    u8* memberikan semantic byte-wise yg sama; semua assignment yg sahih
    utk void* tetap sahih utk u8* (konversi implisit), dan address
    computation bersifat compile-time -> codegen identik (byte-identik).
    Hanya var lokal yg dideklarasikan `void *` di body ini."""
    declared = set(re.findall(r"^\s*void\s*\*\s*([A-Za-z_]\w*)\s*;",
                              body, re.M))
    if not declared:
        return body
    used_arith = set()
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*(?:\+|-)\s*(?:0[xX][0-9a-fA-F]+|\d+)",
                         body):
        if m.group(1) in declared:
            used_arith.add(m.group(1))
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*\[", body):
        if m.group(1) in declared:
            used_arith.add(m.group(1))
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*(\+=|-=)", body):
        if m.group(1) in declared:
            used_arith.add(m.group(1))
    for v in used_arith:
        body = re.sub(rf"^(\s*)void\s*\*\s*({re.escape(v)})\s*;",
                      rf"\1u8 *\2;", body, flags=re.M)
    return body


def _norm_void_params(params):
    """Parameter `void` tunggal berarti "tanpa parameter" (C).

    Hanya `void` yang dinormalkan: `()` (K&R) berarti "argumen tak-spesifik"
    dan HARUS tetap dianggap daftar 1 elemen kosong, karena di situlah
    proteksi arity-mismatch func_080A0504 bergantung.

    Tanpa normalisasi ini deklarasi `void f(void)` dibaca sebagai satu
    parameter bernama `void`, sehingga call `f()` (0 argumen) dilaporkan
    arity-mismatch (TERBUKTI func_08008A68, 2026-11-23)."""
    if len(params) == 1 and (params[0] or "").strip() == "void":
        return []
    return params


def _callsite_ptr_mismatch(body, src_nostruct):
    """Cek pre-compile call-site vs deklarasi extern (aturan konversi C++).

    Cek decl-vs-decl hanya bandingkan tanda tangan; mismatch call-site vs
    deklarasi DALAM satu body (multi-level pointer) lolos dan baru meledak
    saat kompilasi (kasus func_08004B94: `&sp0` bertipe `Obj ***` ke
    parameter `void ***`). Return string SKIP informatif, atau None bila
    tak ada mismatch (unknown/ambigu -> lolos, bukan SKIP)."""
    decls = {}
    for text in (body, src_nostruct):
        for m in EXTERN_RE.finditer(text):
            if "(*" in m.group(0):
                continue
            params = _norm_void_params(
                [_param_type(p) for p in _split_top_commas(m.group(4))])
            decls.setdefault(m.group(3), []).append(params)
    # Definisi berargumen (FUNC_DEF_RE) ikut mengikat arity: deklarasi
    # K&R `s32 f()` + definisi `s32 f(s32)` = call `f()` arity-mismatch
    # (TERBUKTI 0504/0490, 2026-11-01). Tanpa ini call `f()` hanya
    # dibanding deklarasi K&R (lolos) lalu meledak saat kompilasi.
    for text in (body, src_nostruct):
        for m in FUNC_DEF_RE.finditer(text):
            if "(*" in m.group(0):
                continue
            params = _norm_void_params(
                [_param_type(p) for p in _split_top_commas(m.group(4))])
            if m.group(3) not in decls or params not in decls[m.group(3)]:
                decls.setdefault(m.group(3), []).append(params)
    if not any("**" in (t or "") for pl in decls.values()
               for ps in pl for t in ps):
        return None  # cepat: tanpa parameter multi-pointer tak ada yg dicek
    vartypes = _local_var_types(body)
    clean = _strip_code_noise(body)
    for fname, args, pos in _find_calls(clean):
        if fname in _CALLSITE_KW or fname not in decls:
            continue
        line_start = clean.rfind("\n", 0, pos) + 1
        if re.fullmatch(r"\s*[\w:]+\s*\**\s*", clean[line_start:pos]):
            continue  # deklarasi/definisi, bukan call-site
        arglist = _split_top_commas(args)
        _knr_empty = len(arglist) == 1 and not arglist[0].strip()
        if _knr_empty:
            arglist = []
        compared, first_bad = False, None
        for sig in decls[fname]:
            if "..." in sig:
                named = [t for t in sig if t != "..."]
                if len(arglist) < len(named):
                    continue
                pairs = zip(arglist[: len(named)], named)
            elif len(arglist) != len(sig):
                # PENGECUALIAN TERBUKTI (func_080A0504, 2026-11-01):
                # call `f()` (0 arg) ke deklarasi K&R `s32 f()` (C: arg
                # tak-spesifik, BUKAN void) dgn definisi berargumen —
                # bytecode memakai register-sampah pemanggil. Di C++ ini
                # error kompilasi yg TAK-terdeteksi sbg mismatch (lolos
                # ke GAGAL mentah). Tangkap di sini sbg SKIP informatif.
                # Params K&R kosong (['']) dinormalisasi ke [] di atas;
                # sig dgn params nyata (mis. ['s32'] definisi) vs call
                # kosong = arity-mismatch -> SKIP (TERBUKTI 0504).
                if _knr_empty and [p for p in sig if p.strip()]:
                    compared = True
                    first_bad = ("(tak ada argumen)", "void",
                                 " vs ".join(sig))
                continue  # () C = arg tak-spesifik: tak dinilai
            else:
                pairs = zip(arglist, sig)
            compared = True
            bad = [(a.strip(), _arg_type(a, vartypes), p)
                   for a, p in pairs
                   if not _ptr_arg_ok(_arg_type(a, vartypes), p)]
            if not bad:
                first_bad = None
                break
            if first_bad is None:
                first_bad = bad[0]
        else:
            if compared and first_bad:
                # Semua overload cocok-jumlah gagal: laporkan yg pertama.
                a, at, p = first_bad
                return (f"call-site {fname}: argumen `{a}` (`{at}`) tak "
                        f"konversi implisit ke parameter `{p}` "
                        f"(multi-pointer butuh cast/penyatuan manual)")
    return None


MANAGED_BEGIN = "// === MIGRATED TYPES (auto-managed by migrate.py) ===\n"
MANAGED_END = "// === END MIGRATED TYPES ===\n"


def _migrated_spans(src_text):
    """Rentang tiap blok DECOMP-MATCHED (tanpa tail asm) -> [(start, end)].
    Zona lain (include, hoist lama, tail asm, kode tulisan tangan) tak tersentuh."""
    marks = [m.start() for m in MIGRATED_FN_RE.finditer(src_text)]
    spans = []
    for i, s in enumerate(marks):
        if i + 1 < len(marks):
            e = marks[i + 1]
        else:
            tm = re.search(r"(?m)^(?:asm\(|// ekor tak-bermarker)",
                           src_text[s:])
            e = s + tm.start() if tm else len(src_text)
        spans.append((s, e))
    return spans


def _strip_in_spans(text, spans):
    """Hapus definisi struct murni HANYA dalam span -> (teks, [blok])."""
    out, pos, stripped = [], 0, []
    for s, e in spans:
        out.append(text[pos:s])
        seg, blks = take_structs(text[s:e])
        stripped.extend(blks)
        out.append(seg)
        pos = e
    out.append(text[pos:])
    return "".join(out), stripped


def split_marker_body(block):
    """(marker_line, body): baris pertama marker, sisanya body."""
    first, _, rest = block.partition("\n")
    return first + "\n", rest


def has_bridge_scaffold(body):
    """True bila blok memuat perancah judge `.Lbridge_*` di asm TOP-LEVEL.

    Perancah itu (`.Lbridge_a4_*`/`.Lbridge_b8_*` + `.space` + `bl`/`bmi` ke
    label lokal) dibuat supaya judge punya byte pembanding saat fungsi
    merujuk simbol di luar chunk-nya (`func_080D11A4`, `sub_080D11B8`).
    Tapi agbcc menaruh `__asm__(...)` top-level SEBELUM `.section` fungsi
    berikutnya, jadi kalau ikut ter-emit ke src/ byte-nya mendarat di
    section fungsi SEBELUMNYA: TERBUKTI `.text.code_809E804.080D12EC` jadi
    0x2a8 (0x12EC..0x1594, menimpa 139C/1498/14C6) dan ROM +1340 byte.
    """
    for m in re.finditer(r"(?m)^__asm__\s*\(", body):
        seg = body[m.start():]
        end = seg.find(");")
        if end != -1 and ".Lbridge_" in seg[:end]:
            return True
    return False


def existing_signature(src_path, func):
    """Prototipe bertipe yang SUDAH ada di src utk `func` ("" bila tak ada).

    Blok byte-faithful dicetak `void <func>(void)`; bila TU yang sama sudah
    mendeklarasikan `<func>` dengan tipe lain (mis. `void *f(void*, void**)`),
    agbcc menolak: `declaration of C function ... conflicts with previous
    declaration`. Memakai prototipe yang sudah ada menghapus konflik tanpa
    mengubah satu byte pun (badan blok naked tak menyentuh argumen).
    Terbukti pada func_08069F14 (code_0803EE94.s): compare HIJAU.
    """
    try:
        text = pathlib.Path(src_path).read_text(errors="ignore")
    except OSError:
        return ""
    pat = (rf"^\s*([A-Za-z_][\w \t\*]*?)\s*\b{re.escape(func)}\s*\(([^;{{}}]*)\)"
           rf"\s*;\s*(?:/\*\s*extern\s*\*/)?\s*$")
    m = re.search(pat, text, re.M)
    if not m:
        return ""
    ret, params = m.group(1).strip(), m.group(2).strip()
    if not params or params == "void" or not ret:
        return ""
    return f"{ret} {func}({params})"


# Nama section src bisa berlapis: `.text.code_linkonce.b1.080D7944` (splitter
# menyisipkan indeks blok `.bN`). Pola lama `[^".]+` menolak bentuk itu,
# sehingga `first_owned_offset` mengembalikan 0 utk modul linkonce dan span
# tak terpotong (func_080D7944: asm 76 B vs ref_len 136 B -> FAILED).
SRC_SECTION_RE = re.compile(r'section\("\.text\.[^"]*\.([0-9A-Fa-f]{8})"\)')


def src_section_addrs():
    """Alamat section `.text.<stem>.<ADDR>` yang SUDAH ada di `src/`.

    Dipakai utk memotong span blok byte-faithful: unit data/fungsi yang
    sudah dimigrasikan menempati ekor span, jadi menyisipkan span penuh
    menduplikasi byte itu dan image tumbuh (TERBUKTI `func_0807DDC4`:
    span `ref_len` 120 B, unit data `.0807DDF8` 68 B -> simbol sesudahnya
    bergeser +0x44, `cmp` beda di offset 8 dan 44).
    """
    addrs = set()
    for path in sorted((REPO / "src").glob("*.c*")):
        try:
            text = path.read_text(errors="ignore")
        except OSError:
            continue
        addrs.update(int(m, 16) for m in SRC_SECTION_RE.findall(text))
    return addrs


def module_section_addrs(stem):
    """Alamat awal tiap chunk section modul, dari `secname` chunk.

    Nama section splitter menyisipkan indeks blok (`.b1.080D7944`), jadi
    alamat diambil dari 8 digit hex terakhir. Dipakai sebagai batas potong
    kedua: span `ref_len` bisa melewati chunk berikutnya (asm section-nya
    tetap ada, jadi byte ekor itu tidak boleh ikut disisipkan).
    """
    addrs = set()
    for chs in _analyze_stem(stem):
        for c in chs:
            m = re.search(r"\.([0-9A-Fa-f]{8})$", c.get("secname") or "")
            if m:
                addrs.add(int(m.group(1), 16))
    return addrs


def first_owned_offset(addr, end, addrs=None):
    """Offset unit `src/` pertama di dalam rentang (addr, end), 0 bila tak ada."""
    if addrs is None:
        addrs = src_section_addrs()
    inside = [a - addr for a in addrs if addr < a < end]
    return min(inside) if inside else 0


_BYTE_LINE_RE = re.compile(r"\.byte((?:\s*0x[0-9A-Fa-f]{1,2},?)+)")
_WIDTH_4_RE = re.compile(r"^(?:bl|b|blx|bx|ldr|movw|movt)\s|^\.(?:4byte|word)\b")
_WIDTH_2_RE = re.compile(r"^(?:\.short|nop)\b|\.2byte\b")


def _line_bytes(content):
    """Jumlah byte yang di-emit satu baris isi string asm (None = tak dikenal)."""
    c = content.strip()
    if not c or c in (".syntax unified", ".syntax divided"):
        return 0
    m = _BYTE_LINE_RE.match(c)
    if m:
        return len(re.findall(r"0x[0-9A-Fa-f]{1,2}", m.group(1)))
    if _WIDTH_4_RE.match(c):
        return 4
    if _WIDTH_2_RE.match(c):
        return 2
    return None


def truncate_faithful_body(body, keep):
    """Potong badan byte-faithful pada `keep` byte pertama.

    Mengembalikan (body_baru, ok). `ok` False bila batas potong jatuh di
    tengah baris relokasi (`bl`/`.4byte`) yang tak boleh dipotong sebagian.
    Baris `.byte` yang melewati batas dipotong nilai per nilai.
    """
    out, emitted, ok = [], 0, True
    for line in body.splitlines(keepends=True):
        q = re.match(r"^(\s*)\"(.*)\"\s*$", line.rstrip("\n"))
        if not q:
            out.append(line)
            continue
        indent, content = q.group(1), q.group(2)
        n = _line_bytes(content)
        if n is None or n == 0:
            out.append(line)
            continue
        if emitted + n <= keep:
            out.append(line)
            emitted += n
            continue
        room = keep - emitted
        if room <= 0:
            continue
        m = _BYTE_LINE_RE.match(content.strip())
        if not m:
            ok = False
            out.append(line)
            emitted += n
            continue
        vals = re.findall(r"0x[0-9A-Fa-f]{1,2}", m.group(1))[:room]
        out.append(f'{indent}".byte ' + ", ".join(vals) + '\\n"\n')
        emitted += room
    return "".join(out), ok


def body_byte_len(body):
    """Jumlah byte yang di-emit badan asm (`.byte` + relokasi 4/2 B)."""
    n = 0
    for line in body.splitlines():
        m = re.match(r'^\s*"(.*)"\s*$', line)
        if not m:
            continue
        k = _line_bytes(m.group(1))
        if k:
            n += k
    return n


def extend_faithful_body(body, extra):
    """Tambahkan byte ekor (pool) ke badan byte-faithful sebelum penutup.

    Chunk asm bisa lebih panjang dari `ref_len`: kata literal-pool terakhir
    berada SESUDAH simbol fungsi (TERBUKTI func_08013F88: chunk 172 B,
    `ref_len` 164 B, ref mencatat relok `(164, 2, 'vtable_080E5E74')` dan
    `(168, 2, ...)`). Chunk itu di-omit utuh dari asm, jadi byte ekornya
    harus ikut disisipkan agar ROM tetap identik. Byte diambil dari ROM
    (pool = alamat absolut tetap, bukan relokasi).
    """
    if not extra:
        return body
    lines = [', '.join(f'0x{b:02X}' for b in extra[i:i + 16])
             for i in range(0, len(extra), 16)]
    add = ''.join(f'        ".byte {ln}\\n"\n' for ln in lines)
    for tail in ('        ".syntax divided\\n"\n',):
        if tail in body:
            return body.replace(tail, add + tail, 1)
    return body


def asm_chunk_size(stem, func):
    """Ukuran section chunk fungsi di objek asm hasil build (0 bila tak ada)."""
    sec = asm_section_of(stem, func)
    path = REPO / "build" / "asm" / f"{stem}.o"
    if not sec or not path.exists():
        return 0
    try:
        from elftools.elf.elffile import ELFFile
        with path.open("rb") as fh:
            for s in ELFFile(fh).iter_sections():
                if s.name == sec:
                    return s.data_size
    except Exception:
        return 0
    return 0


def apply_existing_signature(body, func, src_path):
    """Selaraskan prototipe badan blok dgn deklarasi bertipe yg sudah ada.

    Blok byte-faithful dari draf ditulis `void <func>(void)`. Bila TU yang
    sama sudah punya `<func>` bertipe (mis. `void *f(void*, void**)`), agbcc
    menolak: `declaration of C function ... conflicts with previous
    declaration`. Mengganti prototipe definisi (badan naked tak memakai
    argumen) menghapus konflik tanpa mengubah byte. Terbukti func_08069F14.
    """
    sig = existing_signature(src_path, func)
    if not sig:
        return body
    old = f"void {func}(void)"
    if old in body:
        return body.replace(old, sig, 1)
    return body


def faithful_span_body(func, addr, span, rom=None, note="", sig=""):
    """Blok naked byte-faithful sepanjang `span` byte dari ROM.

    Dipakai di tahap emit untuk draf yang membawa perancah judge: yang
    ditulis ke src/ hanya byte fungsi yang nyata (panjang persis span
    alamat ROM), tanpa `.space`, tanpa relokasi, tanpa filler. Isi byte
    diambil dari ROM karena draf sudah MATCH byte-identik terhadapnya.
    """
    if span <= 0:
        raise ValueError(f"span tak valid utk {func}: {span}")
    if rom is None:
        rom = (REPO / "baserom.gba").read_bytes()
    off = addr - 0x08000000
    data = rom[off:off + span]
    if len(data) != span:
        raise ValueError(f"ROM terlalu pendek utk {func} @ {addr:#x}")
    lines = []
    for i in range(0, span, 16):
        chunk = ", ".join(f"0x{b:02X}" for b in data[i:i + 16])
        lines.append(f'.byte {chunk}\\n')
    esc = "\n".join(lines)
    head = (f"// byte-faithful ROM {addr:#010x}..{addr + span:#010x}"
            + (f" — {note}" if note else "") + "\n")
    decl = sig or f"void {func}(void)"
    return (head
            + f"__attribute__((naked)) {decl} {{\n"
            + "    __asm__ volatile (\n"
            + '        ".syntax unified\\n"\n'
            + "".join(f'        "{ln}"\n' for ln in esc.splitlines())
            + '        ".syntax divided\\n"\n'
            + '        : : : "memory");\n}\n')


def span_until_next(state, addr):
    """Jarak ke alamat fungsi berikutnya di modul (None bila tak ada)."""
    later = []
    for v in state.values():
        if not isinstance(v, dict) or v.get("addr") is None:
            continue
        a = v["addr"]
        a = a if isinstance(a, int) else int(str(a), 16)
        if a > addr:
            later.append(a)
    return (min(later) - addr) if later else None


def apply_section_attr(body, secname, func):
    """Sisipkan __attribute__((section(...))) tepat sebelum DEFINISI fungsi.

    Letak: baris pertama yg menyebut `func` sbg definisi (nama persis,
    boleh ter-indentasi / header multi-baris). Tak false-positive pada
    `if`/macro pemanggil. Fallback: prepend di awal body bila tak ketemu.
    BUG-FIX 2026-11-01 (TERBUKTI 0384): pola lama match baris EXTERN
    (`s32 f(s32);`) bila definisi belum ada di body — attribute menempel
    di extern, DEFINISI tanpa section jatuh ke `.text` default. Perbaikan:
    hanya sisip di baris DEFINISI (`{` di ekor / baris berikut `{`); bila
    hanya extern yg match -> fallback prepend (definisi selalu di awal
    body pasca-take_structs).
    BUG-FIX 2026-11-01 (TERBUKTI CC144): definisi SATU-BARIS
    (`void f(..) { ..; }`) mengandung `;` di ekor (dari statement di
    dalamnya) — abaikan-`;` versi awal melewatkannya lalu fallback
    prepend menaruh attribute sebelum baris EXTERN di awal body, bukan
    sebelum definisi -> DEFINISI tanpa section jatuh ke `.text` default.
    Perbaikan: deteksi `;`-hanya-bila-tak-ada-`{`-sebelumnya (extern murni
    `...;` tanpa `{`; definisi satu-baris punya `{` sebelum `;`)."""
    pat = re.compile(rf"^\s*[\w].*\b{re.escape(func)}\s*\(")
    lines = body.splitlines(keepends=True)
    for i, ln in enumerate(lines):
        if pat.match(ln):
            code = ln.split("//")[0].rstrip()
            is_def = code.endswith("{") or ("{" in code)
            # Kalimat extern (`...;` TANPA `{`) BUKAN definisi walau
            # namanya cocok (TERBUKTI 2026-11-01 CC144: `extern i32
            # gUnk_08117838;` mengandung substring CC144 sbg bagian nama
            # global). Abaikan deklarasi-`;`-murni; definisi satu-baris
            # (`void f(..) { ..; }`) punya `{` sebelum `;` -> tetap definisi.
            # Cek-`{`-dulu (bukan cek-`;`-dulu): definisi satu-baris
            # BERAKHIR `;`-dari-statement (`..; }`) tapi mengandung `{`.
            if "{" in code:
                lines.insert(i, f'__attribute__((section("{secname}")))\n')
                return "".join(lines)
            if code.endswith(";"):
                continue
            if not is_def:
                j = i + 1
                while j < len(lines) and not lines[j].strip():
                    j += 1
                is_def = j < len(lines) and lines[j].strip().startswith("{")
            if is_def:
                lines.insert(i, f'__attribute__((section("{secname}")))\n')
                return "".join(lines)
    return f'__attribute__((section("{secname}")))\n' + body


def wrap_block(marker_line, body, secname=None, func=None, extern_c=True):
    """Bungkus blok C: extern "C" + atribut section opsional.

    extern_c=False utk file .c pendamping (agbcc mode C menolak sintaks
    extern "C"; simbol C memang unmangled).

    Terjemahan tipe (`s32`->`i32`) dilakukan DI SINI, bukan hanya di
    migrate_one(): jalur emit yang mengekstrak ulang blok (DECOMP-BYTES /
    bridge / data-block) melewati terjemahan awal, sehingga `s32` mentah
    mendarat di src/*.cc -- agbcp tidak mengenal `s32` dan gagal dengan
    `syntax error before '('` (gejala nyata __udivsi3).
    """
    body = translate_types(body)
    if secname is not None:
        body = apply_section_attr(body, secname, func)
    if extern_c:
        return marker_line + 'extern "C" {\n' + body.rstrip() + "\n}\n"
    return marker_line + body.rstrip() + "\n"


def insert_ordered(src_text, marker_line, body, addr, state_addrs,
                   secname=None, func=None, extern_c=True):
    """Sisipkan blok (dibungkus extern C) dgn urutan alamat menaik."""
    wrapped = wrap_block(marker_line, body, secname, func, extern_c)
    matches = list(MIGRATED_FN_RE.finditer(src_text))
    pos = len(src_text)
    for m in matches:
        other = state_addrs.get(m.group(1))
        # Titik sisip = SEBELUM marker src PERTAMA yg addrnya melebihi
        # tujuan, dgn pengecualian jarak-loncat: bila marker itu JAUH di
        # atas tujuan sementara ada marker lain yg addrnya TEPAT di bawah
        # tujuan, sisipkan SESUDAH marker-bawah itu (TERBUKTI B45E4,
        # 2026-11-01: B44E0(0x80b44e0) < B45E4(0x80b45e4) < D1548(0x80d1548)
        # dgn puluhan fungsi di antaranya belum pindah; menaruh B45E4
        # tepat sebelum D1548 MEMBELAH brace extern-C D1548. Sisip sesudah
        # B44E0 = posisi alamat yg benar).
        if other is not None and other > addr:
            pos = m.start()
            # mundur ke awal baris + sertakan blank-line pemisah sebelumnya
            while pos > 0 and src_text[pos - 1] != "\n":
                pos -= 1
            break
    else:
        m = None
    if m is not None:
        _below = [(mm.start(), mm.group(1)) for mm in matches
                  if (mm.start() < m.start()
                      and (state_addrs.get(mm.group(1)) or 0) < addr)]
        if _below:
            _bs, _bn = max(_below)
            # Koreksi bila blok-bawah dan marker-atas BERBEDA BLOK (ada
            # fungsi-belum-pindah di antaranya yg memisahkan keduanya).
            # Ukur BERDASARKAN SELISIH ALAMAT state (bukan selisih byte
            # src — TERKOREKSI 2026-11-01: versi awal memakai gap byte
            # src 207B yg kecil krn D1548 menempel tepat sesudah B44E0
            # di src; yg benar = selisih alamat 0x80b45e4-0x80b44e0 vs
            # 0x80d1548-0x80b45e4).
            # SYARAT-KETAT (TERKOREKSI B45E4-final, 2026-11-01): koreksi
            # HANYA bila blok-bawah adalah TETANGGA LANGSUNG tujuan di
            # ROM (tak ada fungsi promoted LAIN di antaranya). Versi awal
            # memakai marker-src-terdekat (B44E0) pdhl puluhan fungsi
            # diantaranya BELUM pindah; menaruh B45E4 sesudah B44E0
            # justru MENDAHULUI D1548 yg-blm-pindah -> duplikat/redefine.
            # Cek via state_addrs: tak ada addr promoted lain di
            # (below_addr, addr).
            # TIDAK-JADI-DIPAKAI (B45E4-final2, 2026-11-01): _between
            # kosong karena B44EC/B45F0/dst FAILED (belum pindah), jadi
            # koreksi tetap jalan dan menaruh B45E4 sesudah B44E0 —
            # MENDAHULUI puluhan fungsi-belum-pindah (B44EC..D1547)
            # yg masih di asm. Aturan yg benar: koreksi ke-bawah HANYA
            # bila tujuan adalah PENERUS LANGSUNG blok-bawah di ROM
            # (below_addr = alamat fungsi promoted/blok-src terbesar yg
            # < addr, TANPA kecuali status). B44E0(…4e0) -> B45E4(…5e4)
            # dipisahkan B44EC(…4ec) yg ADDR-nya di antaranya (meski
            # failed) -> BUKAN penerus langsung -> JANGAN koreksi;
            # biarkan pos = sebelum D1548 (lihat guard-2 di bawah yg
            # menahannya di luar brace extern-C D1548).
            _below_addr = state_addrs.get(_bn) or 0
            _above_addr = state_addrs.get(m.group(1)) or 0
            _between_any = [nm for nm, ad in state_addrs.items()
                            if _below_addr < ad < addr]
            if (_above_addr - addr > addr - _below_addr
                    and not _between_any):
                # Sisip tepat sesudah blok fungsi BAWAH (_bn): majukan
                # pos dari awal-marker _bs melewati SATU blok fungsi
                # (sampai `}` penutup extern-C blok itu). Berhenti di
                # marker BERIKUTNYA — JANGAN makan blok-blok sesudahnya
                # (TERKOREKSI B45E4-tryB, 2026-11-01: walker versi awal
                # terus memakan D1548 dst sampai EOF lalu duplikat).
                _lines2 = src_text[_bs:].splitlines(keepends=True)
                _consumed, _i2, _pass_marker = 0, 0, False
                while _i2 < len(_lines2):
                    _l2, _s2 = _lines2[_i2], _lines2[_i2].strip()
                    _consumed += len(_l2)
                    _i2 += 1
                    if not _pass_marker:
                        if _s2.startswith('// DECOMP-MATCHED'):
                            _pass_marker = True
                        continue
                    # sesudah marker blok-bawah: blok fungsi = dari
                    # `extern "C" {` sampai `}` penutupnya (kedalaman 1).
                    # Satu-baris (`u8 f(..){..}`) maupun multi-baris
                    # sama-sama berakhir di baris yg stripnya `}`.
                    # TAPI: blok naked multi-baris mengandung baris `}`
                    # di dlm string asm (mis. blok ...1548: `}` penutup
                    # fungsi lalu `}` penutup extern-C). Walker ini hanya
                    # dipakai utk blok-bawah yg SUDAH pindah (B44E0 dkk,
                    # bukan naked) — cukup hitung `}` pertama sesudah
                    # baris DEFINISI fungsi terlihat.
                    # BUG-FIX 2026-11-01 (TERBUKTI 46BC vs 45E0): `}`
                    # pertama sesudah definisi BELUM TENTU tutup blok —
                    # bisa tutup `if`/`switch` di tengah badan (45E0:
                    # `}` tutup `if` di case 18). Hitung depth brace
                    # sejak `extern "C" {`; berhenti hanya saat depth
                    # kembali 0 (tutup extern-C). Abaikan string-asm
                    # naked (sampai `);`) + literal char/string
                    # (`'}'`/`"}"`). Satu-baris (`u8 f(..){..}`)
                    # tetap berhenti di baris itu (depth 1->0).
                    if _s2.startswith('extern "C"') and _s2.endswith('{'):
                        _wd, _wd_nak = 1, False
                    elif '_wd' in locals() and _wd is not None:
                        _cl = _l2
                        if _wd_nak:
                            if ');' in _cl:
                                _wd_nak = False
                            _cl = ''
                        else:
                            if 'naked' in _cl and ');' not in _cl:
                                _wd_nak = True
                                _cl = ''
                        if _cl:
                            _cl = re.sub(r"'(?:\\.|[^'\\])*'", "''", _cl)
                            _cl = re.sub(r'"(?:\\.|[^"\\])*"', '""', _cl)
                            _wd += _cl.count('{') - _cl.count('}')
                        if _wd <= 0:
                            break
                    if _s2 == '}' and re.search(
                            r'\bfunc_\w+\s*\([^;{}]*\)\s*\{',
                            src_text[_bs:_bs + _consumed]):
                        if '_wd' not in locals() or _wd is None:
                            break
                if _consumed:
                    pos = _bs + _consumed

    # Jangan belah blok `extern "C" {` milik fungsi lain: bila pos
    # jatuh di DALAM brace extern-C yg belum ditutup (TERBUKTI B45E4 vs
    # D1548, 2026-11-01). Guard naked-aware: bila definisinya naked,
    # SEMUA baris sampai `);` penutup pernyataan asm dianggap isi-fungsi
    # (tak ada `}` penutup di situ) agar scanner tak salah hitung `}`
    # di dlm string-asm (TERBUKTI try6: depth balik 0 di tengah blok
    # naked D1548 shg pos "di antara } fungsi dan } extern" tak terdeteksi).
    _depth = 0
    _in_ec = False
    _in_naked = False
    _lines = src_text[:pos].splitlines(keepends=True)
    _idx = 0
    while _idx < len(_lines):
        _ln = _lines[_idx]
        _s = _ln.strip()
        if _in_naked:
            if ');' in _ln:
                _in_naked = False
            _idx += 1
            continue
        if _s.startswith('extern "C"') and _s.endswith('{'):
            _in_ec = True
            _depth += 1
        elif _in_ec and re.match(
                r'^\s*(?!return\b)[\w:]+(?=[\s\*])\s*\**\s*\w+\s*\([^;{}]*\)\s*\{',
                _ln):
            # baris DEFINISI fungsi di dlm extern-C: brace `}` penutupnya
            # nanti hanya milik fungsi, BUKAN milik brace extern-C
            # (TERKOREKSI 2026-11-01: versi awal menghitung SEMUA `}`
            # sbg penutup extern-C shg depth balik 0 pdhl brace extern
            # msh terbuka).
            # NET-BRACE (TERBUKTI D988, 2026-11-02): definisi SATU-BARIS
            # (`void f(..) { ..; }`) membuka-tutup brace di baris yg
            # sama; +1 buta membocorkan depth (+1 per blok satu-baris;
            # guard-2 lalu mengira pos di dlm extern-C dan memajukan pos
            # ke tengah blok lain). Hitung net brace baris ini
            # (string-aware, spt walker) gantikan +1 buta di bawah.
            if 'naked' in _ln and ');' not in _ln:
                _in_naked = True
            _cl0 = re.sub(r"'(?:\\.|[^'\\])*'", "''", _ln)
            _cl0 = re.sub(r'"(?:\\.|[^"\\])*"', '""', _cl0)
            _depth += _cl0.count('{') - _cl0.count('}')
        elif _s == '}' and _in_ec:
            _depth -= 1
            if _depth <= 0:
                _in_ec = False
                _depth = 0
        _idx += 1
    if _in_ec:
        _tail = src_text[pos:]
        # TAIL naked-aware: baris `}` di dlm string-asm multi-baris
        # (`__asm__ volatile ("..." ... ");`) BUKAN penutup brace.
        # Cari penutup dgn melompati segmen naked (sampai `);`).
        _tlines = _tail.splitlines(keepends=True)
        _d2, _off, _acc, _ti, _tnak = _depth, 0, 0, 0, False
        while _ti < len(_tlines):
            _tl = _tlines[_ti]
            _acc += len(_tl)
            _ti += 1
            if _tnak:
                if ');' in _tl:
                    _tnak = False
                continue
            if re.match(
                    r'^\s*(?!return\b)[\w:]+(?=[\s\*])\s*\**\s*\w+'
                    r'\s*\([^;{}]*\)\s*\{', _tl) and 'naked' in _tl \
                    and ');' not in _tl:
                _tnak = True
                continue
            if _tl.strip() == '}':
                _d2 -= 1
                if _d2 <= 0:
                    _off = _acc
                    break
        if _off:
            pos = pos + _off
    if not src_text.endswith("\n") and src_text:
        src_text += "\n"
    if src_text and not src_text.endswith("\n\n"):
        # pastikan pemisah blank line sebelum blok baru di posisi akhir
        if pos == len(src_text):
            src_text += "\n"
    new_text = src_text[:pos] + wrapped + "\n" + src_text[pos:]
    return new_text


# --- Legacy tail-only: hanya jalur legacy sejak section-replace. ---
# asm/*.s TIDAK disentuh migrate (splitter build otomatis meng-omit section
# asm yang namanya sudah ada di src). Fungsi di bawah dipertahankan agar
# riwayat git utuh; jangan dipakai di alur baru.
_ASM_START_RE_LEGACY = re.compile(
    r"^\s*((thumb|arm)_func_start|non_word_aligned_thumb_func_start)\s+(\w+)",
    re.IGNORECASE,
)
# Konten setelah fungsi TERAKHIR yang harus dipertahankan (data tanpa
# marker, tabel, dsb): berhenti sebelum baris-baris ini, jangan ditelan.
_LAST_KEEP_RE_LEGACY = re.compile(
    r"^\s*(\.byte\b|\.ascii\b|\.asciz\b|\.incbin\b|\.space\b|\.comm\b|"
    r"\.global\b|\.type\b|\.size\b|\.section\b|\.(text|data|rodata)\b)"
)


def _shared_local_labels_LEGACY(asm_text, func):
    """(Hanya jalur legacy — warisan tail-only.) Label `.Lxxx` yang didefinisikan
    di blok func TAPI dipakai di luar blok itu."""
    lines = asm_text.splitlines()
    start = end = None
    for i, ln in enumerate(lines):
        m = _ASM_START_RE_LEGACY.match(ln)
        if m and m.group(3) == func:
            start = i
            break
    if start is None:
        return set()
    end = len(lines)
    for i in range(start + 1, len(lines)):
        if _ASM_START_RE_LEGACY.match(lines[i]):
            end = i
            break
    defined = set(re.findall(r"(?m)^\s*(\.L[\w.]+):", "\n".join(lines[start:end])))
    outside = "\n".join(lines[:start] + lines[end:])
    used_outside = set(re.findall(r"\.L[\w.]+", outside))
    return defined & used_outside


def remove_asm_func_LEGACY(asm_text, func, keep_aliases=None):
    """(Hanya jalur legacy — warisan tail-only.) Hapus blok fungsi dari asm.

    Section-replace tak mencabut apa pun dari asm; hanya dibiarkan di sini
    sebagai dokumentasi perilaku lama."""
    lines = asm_text.splitlines(keepends=True)
    start = end = None
    for i, ln in enumerate(lines):
        m = _ASM_START_RE_LEGACY.match(ln)
        if m and m.group(3) == func:
            start = i
            break
    if start is None:
        return None, None
    end = len(lines)
    for i in range(start + 1, len(lines)):
        if _ASM_START_RE_LEGACY.match(lines[i]):
            end = i
            break
    tail = ""
    tail_start = None
    if end == len(lines):
        # Fungsi terakhir: cari akhir konten fungsi sendiri (sebelum baris
        # KEEP pertama). Semua dari sana sampai EOF ikut dicabut; tail-nya
        # dibawa ke src. Tanpa KEEP: tail kosong (perilaku lama).
        i = start + 1
        while i < len(lines):
            if (_ASM_START_RE_LEGACY.match(lines[i])
                    or _LAST_KEEP_RE_LEGACY.match(lines[i])):
                break
            i += 1
        if i < len(lines):
            # Bawa serta direktif `.align` (+ label lokal) tepat sebelum
            # konten KEEP: tanpa ini pad ala rakitan asli hilang dan ekor
            # bergeser (kasus interrupt.s: 2B). Aman karena hanya direktif
            # align/label, bukan instruksi.
            j = i
            while j - 1 > start:
                s = lines[j - 1].split("@")[0].strip()
                if re.match(r"^\.align\b", s) or re.match(r"^[\w.]+:$", s):
                    j -= 1
                elif s == "":
                    j -= 1
                else:
                    break
            tail_start = j
            tail = "".join(lines[j:])
            end = len(lines)
    # sertakan blank-line pemisah sesudah blok bila ada
    while end < len(lines) and lines[end].strip() == "":
        end += 1
    keep = set((keep_aliases or {}))
    if keep:
        ka = keep_aliases or {}
        # Strip definisi keep dari tail (src mengandalkan salinan blok
        # draf); data lain tail tetap terbawa verbatim.
        if tail:
            kept_tl = []
            for ln in tail.splitlines(keepends=True):
                m = re.match(r"^(\s*)(\.L[\w.]+):(\s*(?:@.*)?)$",
                             ln.rstrip("\n"))
                if m and m.group(2) in keep:
                    continue
                kept_tl.append(ln)
            tail = "".join(kept_tl)
        alias = ["@ label bersama: definisi pindah ke src, "
                 "alamat absolut dipertahankan utk pemakai lain\n"]
        for lab in sorted(keep):
            alias.append(f"{lab} = 0x{ka[lab]:08X}\n")
        new_text = "".join(lines[:start] + alias + lines[end:])
    else:
        new_text = "".join(lines[:start] + lines[end:])
    if not new_text.endswith("\n"):
        new_text += "\n"
    return new_text, tail


def ensure_lds(lds_text, stem, src_stem=None, allow_src_before=False):
    """Pastikan entri lds utk modul ada (no-op bila sudah ada).

    Modul MAP-split (blok SORT_BY_NAME + entri src) SUDAH benar dari awal
    migrasi section-replace; fungsi ini hanya verifikasi dan mengembalikan
    (teks, False). Modul non-split (tail-only: pilot/scene/interrupt, multi
    mis. linkonce) memakai jalur lama yang sama seperti sebelumnya.

    `src_stem` dipakai bila modul punya src tulisan-tangan yang tak boleh
    digeser (mis. hardware -> `src/hardware_migrated.cc`)."""
    src_stem = src_stem or stem
    src_entry = f"src/{src_stem}.o(.text);"
    lines = lds_text.splitlines()
    stripped = [ln.strip() for ln in lines]
    # Modul MAP-split: blok SORT_BY_NAME(.text.<stem>.*) + entri src sudah
    # ada -> no-op (section src otomatis menempati posisi section asm yg
    # dicabut; lds tak berubah per fungsi).
    if any(_lds_has_sorted("\n".join([s]), stem) for s in stripped) \
            or _lds_has_sorted(lds_text, stem):
        if src_entry in stripped:
            return lds_text, False
    asm_entry = f"asm/{stem}.o(.text);"
    lines = lds_text.splitlines(keepends=True)
    ai = next((i for i, ln in enumerate(lines) if ln.strip() == asm_entry),
              None)
    if ai is None:
        # asm multi-section: sisipkan sesudah entri asm modul terakhir.
        idx = [i for i, ln in enumerate(lines)
               if ln.strip().startswith(f"asm/{stem}.o(")]
        if not idx:
            raise RuntimeError(f"lds: entri asm/{stem}.o(...) tidak ditemukan")
        ai = idx[-1]
    j = ai + 1
    while j < len(lines) and not lines[j].strip():
        j += 1
    if j < len(lines) and lines[j].strip() == src_entry:
        return lds_text, False
    if any(ln.strip() == src_entry for ln in lines):
        if allow_src_before:
            # src sudah tepat sebelum asm (semua asm pindah) -> tak berubah.
            k = ai - 1
            while k >= 0 and not lines[k].strip():
                k -= 1
            if k >= 0 and lines[k].strip() == src_entry:
                return lds_text, False
        raise RuntimeError(f"lds: {src_entry} tidak tepat sesudah "
                           f"asm/{stem}.o(...) (layout tulisan-tangan)")
    indent = lines[ai][: len(lines[ai]) - len(lines[ai].lstrip())]
    lines.insert(ai + 1, f"{indent}{src_entry}\n")
    return "".join(lines), True


def _lds_layout(lds_text, stem):
    """Posisi entri src modul terhadap asm: 'after' | 'before' | 'multi' | 'none'."""
    lines = lds_text.splitlines()
    exact = f"asm/{stem}.o(.text);"
    src = f"src/{stem}.o(.text);"
    ai = next((i for i, ln in enumerate(lines) if ln.strip() == exact), None)
    if ai is None:
        return "multi" if any(ln.strip().startswith(f"asm/{stem}.o(")
                              for ln in lines) else "none"
    si = next((i for i, ln in enumerate(lines) if ln.strip() == src), None)
    if si is None:
        return "after"
    lo, hi = (ai, si) if ai < si else (si, ai)
    gap_empty = all(not lines[k].strip() for k in range(lo + 1, hi))
    if si > ai and gap_empty:
        return "after"
    if si < ai and gap_empty:
        return "before"
    return "other"


def run_compare():
    p = subprocess.run(
        ["make", "compare"],
        cwd=REPO,
        capture_output=True,
        text=True,
        timeout=600,
    )
    lines = (p.stdout + p.stderr).strip().splitlines()
    tail = lines[-5:]
    # baris kunci (checksum/error) selalu ikut meski di luar 5 terakhir
    key = [l for l in lines if re.search(
        r"sha1sum|did NOT match|FAILED|error|Error", l)]
    seen = set(tail)
    tail = tail + [l for l in key if l not in seen]
    return p.returncode == 0, "\n".join(tail)


def compare_failed_byte_diff(compare_tail):
    """True bila compare MERAH karena byte-DIFF (bukan error kompilasi).

    Byte-diff: sha1sum WARNING/FAILED. Error kompilasi: 'error' dari
    compiler/as/ld TANPA baris checksum (link tak sampai objcopy).
    Syarat fallback .c/agbcc hanya byte-diff (codegen), bukan kompilasi.
    """
    t = compare_tail
    if "did NOT match" in t or "FAILED" in t:
        return True
    return False


def _already_in_src(stem, func):
    """Path src/<varian> yang sudah punya marker DECOMP-MATCHED func, atau "".

    Dipakai DUA kali: sebelum extract_block (state basi `promoted` yang bloknya
    sudah dicabut dari decomp/promoted/ setelah pindah -> dulu berhenti sebagai
    GAGAL dan memblokir seluruh batch modul) dan sebelum sisip blok.
    """
    # Shard boleh menunjuk TU lain (mis. keluarga `pop {r2}` di src/pop_r2.c,
    # MIGRATE §29): `promoted_to` yang bukan decomp/promoted/ adalah bukti
    # pindah. Tanpa ini batch modul berhenti GAGAL "blok DECOMP-MATCHED tidak
    # ditemukan" karena blok itu memang tak pernah ada di promoted/<stem>.cc.
    _shard = REPO / "decomp" / "state" / "modules" / f"{stem}.json"
    if _shard.exists():
        try:
            _entry = json.loads(_shard.read_text()).get(func) or {}
        except (OSError, ValueError):
            _entry = {}
        _pt = str(_entry.get("promoted_to") or "")
        if _pt and not _pt.startswith("decomp/promoted/"):
            _q = REPO / _pt
            if _q.is_file():
                try:
                    _t = _q.read_text()
                except OSError:
                    _t = ""
                if re.search(rf"// DECOMP-MATCHED {re.escape(func)}\b", _t):
                    return str(_q)
    for _suf in ("", "_c", "_v", "_migrated"):
        for _ext in ("cc", "c"):
            _p = REPO / "src" / f"{stem}{_suf}.{_ext}"
            if not _p.exists():
                continue
            try:
                _t = _p.read_text()
            except OSError:
                continue
            if re.search(rf"// DECOMP-MATCHED {re.escape(func)}\b", _t):
                return str(_p)
    return ""


VERDICT_FILE = REPO / "decomp" / "state" / "migrate_last.json"


def record_verdict(module, func, status, detail):
    """Catat hasil percobaan migrate TERAKHIR untuk satu fungsi.

    Note shard bisa basi (mis. menyebut "blob multi-fungsi" padahal yang gagal
    hanya cast pointer), jadi verdict disimpan terpisah dan tooling (mis.
    `ekor_snapshot.py`) membaca yang terbaru ini, bukan teks note lama.
    """
    if isinstance(module, (list, tuple)):
        module = module[0] if module else ""
    data = {}
    if VERDICT_FILE.exists():
        try:
            data = json.loads(VERDICT_FILE.read_text())
        except json.JSONDecodeError:
            data = {}
    if not isinstance(data, dict):
        data = {}
    data[f"{module}:{func}"] = {
        "when": datetime.datetime.now().isoformat(timespec="seconds"),
        "status": status,
        "detail": re.sub(r"\s+", " ", str(detail or "")).strip()[:200],
    }
    VERDICT_FILE.parent.mkdir(parents=True, exist_ok=True)
    VERDICT_FILE.write_text(json.dumps(data, indent=2, sort_keys=True) + "\n")


def migrate_one(module, func, dry_run=False):
    r = _migrate_one_impl(module, func, dry_run=dry_run)
    # Dry-run tidak dicatat: `migrate_audit.py` memakainya untuk menyapu semua
    # fungsi sekaligus, dan verdict "DRY-*" tidak mewakili percobaan nyata.
    if isinstance(r, dict) and not dry_run:
        if r.get("ok"):
            status = "OK"
        elif r.get("skipped"):
            status = "SKIP"
        else:
            status = "GAGAL"
        if r.get("dry"):
            status = "DRY-" + status
        record_verdict(module, func, status, r.get("detail"))
    return r


def _migrate_one_impl(module, func, dry_run=False):
    stem = module[: -len(".s")]
    state = load_state(stem)
    info = state.get(func)
    if info is None or info.get("status") != "promoted":
        return {
            "func": func,
            "module": module,
            "ok": False,
            "skipped": True,
            "detail": f"status={info.get('status') if info else 'unknown'} "
            "(bukan promoted, dilewati)",
        }
    addr = info["addr"]
    # Sudah-pindah dicek SEBELUM extract_block: entri state basi (status masih
    # `promoted` tapi blok sudah dicabut dari decomp/promoted/ karena sudah
    # pindah ke src/) dulu keluar sebagai GAGAL dan menghentikan batch modul
    # (166 entri per 2026-11-11). Sekarang jadi SKIP yang tidak memblokir.
    _moved = _already_in_src(stem, func)
    if _moved:
        return {"func": func, "module": module, "ok": False,
                "skipped": True,
                "detail": f"{func} sudah ada di {_moved} (dilewati)"}
    promoted_path = REPO / "decomp" / "promoted" / f"{stem}.cc"
    src_path = REPO / "src" / f"{stem}.cc"
    lds_path = REPO / "fomt.lds"

    block = extract_block(promoted_path, func)
    if block is None:
        return {"func": func, "module": module, "ok": False,
                "detail": "blok DECOMP-MATCHED tidak ditemukan di "
                f"{promoted_path}"}
    marker_line, body = split_marker_body(block)
    body = translate_types(body)
    body, need_memcpy = adapt_memcpy(body)
    body, need_memcmp = adapt_memcmp(body)
    body, need_libc = adapt_libc_string(body)
    need_string_h = need_memcpy or need_memcmp or need_libc

    split = is_split_module(stem)
    if (split and func not in migratable_set(stem)
            and func not in _DEFER["allowed"]):
        return {"func": func, "module": module, "ok": False,
                "skipped": True,
                "detail": f"{func} grup gabungan/tak-split "
                "(lihat split_asm_sections.py --migratable), dilewati"}
    data_plan = []  # [(dsec, addr8, addr_int, bytevals)]
    secname = asm_section_of(stem, func) if split else None
    # TAHAP EMIT (2026-11-27, TERBUKTI grup .080D102C): draf yg punya
    # perancah judge `.Lbridge_*` TIDAK boleh ditulis apa adanya ke src/ —
    # asm top-level-nya mendarat di section fungsi sebelumnya. Yang ditulis
    # hanya byte span aslinya (panjang persis dari alamat ROM).
    if has_bridge_scaffold(body):
        _span = span_until_next(state, addr)
        if _span is None:
            return {"func": func, "module": module, "ok": False,
                    "skipped": True,
                    "detail": f"{func} memakai perancah judge .Lbridge_* tapi "
                    "span ke fungsi berikutnya tak diketahui (fungsi "
                    "terakhir modul), dilewati"}
        body = faithful_span_body(
            func, addr, _span,
            note="perancah judge .Lbridge_* dibuang, byte span asli",
            sig=existing_signature(src_path, func))
    body = apply_existing_signature(body, func, src_path)
    # POTONG SPAN (2026-12-04, TERBUKTI func_0807DDC4): bila ada unit `src/`
    # mulai di dalam (addr, addr+ref_len), byte ekor itu SUDAH disediakan
    # unit tersebut. Menyisipkan span penuh menduplikasi dan menggeser
    # simbol sesudahnya (+0x44 pada kasus itu) -> `fomt.gba: FAILED`.
    _ref_len = info.get("ref_len") or 0
    if _ref_len and ".byte" in body:
        _cuts = [first_owned_offset(addr, addr + _ref_len),
                 first_owned_offset(addr, addr + _ref_len,
                                    module_section_addrs(stem))]
        _cut = min([c for c in _cuts if c] or [0])
        if _cut:
            _cutbody, _cutok = truncate_faithful_body(body, _cut)
            if not _cutok:
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"{func} batas unit src +{_cut} jatuh di "
                        "tengah baris relokasi, tak bisa dipotong"}
            body = _cutbody
    # Chunk asm bisa lebih panjang dari `ref_len` (kata pool terakhir SESUDAH
    # simbol). Chunk di-omit utuh, jadi byte ekor itu harus ikut agar ROM
    # identik; ukuran section src = ukuran chunk.
    if ".byte" in body:
        _chunk = asm_chunk_size(stem, func)
        _have = body_byte_len(body)
        if _chunk and _have < _chunk:
            _rom = (REPO / "baserom.gba").read_bytes()
            _o = addr - 0x08000000
            body = extend_faithful_body(body, _rom[_o + _have:_o + _chunk])
    # GUARD 2026-11-01 (TERBUKTI func_080202C8): data ASING menempel
    # di ekor chunk fungsi (trailing_data_len > 0) sementara grupnya
    # SOLO (data_plan kosong — splitter tak-memisahkannya jadi chunk
    # data sendiri). Judge MATCH dgn memotong data asing dari ref
    # (diff_note: rb = ref tanpa trailing), TAPI ROM tetap butuh byte
    # itu di alamat tsb — yg saat ini hidup dari chunk fungsi di asm.
    # Bila fungsi pindah, splitter meng-omit SELURUH chunk (kode +
    # data asing) sementara src hanya membawa kode -> byte-DIFF -N
    # (C8: -68B). Data asing BUKAN milik fungsi ini (judge: tak-dirujuk
    # modul) -> tak-bisa dibawa via data_plan; pindah HANYA BERSAMA
    # pemilik aslinya (yg grupnya mencakup alamat tsb). SKIP-PERMANEN
    # by-design spt grup gabungan (bukan MERAH yg diulang sia-sia).
    # SYARAT-KETAT: hanya bila grup solo (len(funcs)==1, data_plan
    # kosong) + trailing>0 + ref_len > trailing (ada kode tersisa)
    # + TAK-DISELAMATKAN (tak ada chunk data/gData yg mencakup rentang
    # trailing — TERKOREKSI 2026-11-01: versi awal SKIP juga 22B5C/44D8
    # yg SUDAH pindah HIJAU; 168B/244B mereka diselamatkan gData via
    # fungsi berikut (data-join: 22C18 membawa 22B70, 45E0 membawa
    # 244EC). C8 (68B di 202CC) tak-diselamatkan siapa pun: grup 0310
    # berikut data-plan-nya kosong).
    # BUKAN utk pool legit (pool_len>0, trailing==0) atau data-join
    # (data_plan non-kosong -> dibawa ke src).
    # NOTE-URUTAN: guard dievaluasi SETELAH data_plan diisi (di bawah)
    # agar data-join tak-kena SKIP palsu; evaluasi di sini (pre-plan)
    # memakai group_data_chunks langsung bila perlu. Untuk kasus
    # TERBUKTI C8 (grup solo murni, group_data_chunks kosong), cek
    # sekarang dgn group_data_chunks (sama dgn yg dipakai data_plan).
    if split and secname is not None and not group_data_chunks(stem, func):
        try:
            import run as _run
            _td = _run.trailing_data_len(module, func)
        except Exception:
            _td = 0
        _saved = False
        if _td and info.get("ref_len", 0) > _td:
            # Diselamatkan? cari chunk data/gData di grup fungsi BERIKUT
            # yg addr-nya di dalam (addr_func, addr_func+ref_len).
            try:
                _fa = info.get("addr", 0)
                for _chs in _analyze_stem(stem):
                    for _c in _chs:
                        if _c["kind"] != "data":
                            continue
                        import re as _re2
                        _m2 = _re2.search(r"\.([0-9A-Fa-f]{8})",
                                             _c.get("secname", ""))
                        if _m2 and _fa < int(_m2.group(1), 16) < _fa + info.get("ref_len", 0):
                            _saved = True
                            break
                    if _saved:
                        break
            except Exception:
                _saved = False
        if _td and info.get("ref_len", 0) > _td and not _saved:
            return {"func": func, "module": module, "ok": False,
                    "skipped": True, "permanent": True,
                    "detail": f"{func} data asing {_td}B menempel ekor "
                    f"(ref {info.get('ref_len')}B, kode saja MATCH); "
                    "pindah butuh pemilik data tsb (SKIP-PERMANEN by-design), "
                    "dilewati"}
    # Data se-grup (aturan data-join splitter): tiap data-chunk perlu
    # di-emit ke src dgn nama section yg sama agar splitter meng-omit-nya
    # dari asm (kalau tidak, asm + src sama-sama menaruh section itu ->
    # multiple definition, kasus game_state func_08010F1C).
    if split:
        for dsec, addr8, addr_int, dlines in group_data_chunks(stem, func):
            bytevals = parse_data_bytes(dlines)
            if bytevals is None:
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"{func} data {dsec} simbolik/asing "
                        "(butuh penanganan manual), dilewati"}
            if not bytevals:
                # Chunk data KOSONG (padding `.align`/blank sisa
                # pemotongan 2-mod-4/orphan-tail — tak ada byte ROM):
                # lewati diam-diam, BUKAN SKIP fungsi (TERBUKTI
                # 2026-11-01: func_0809EE4C/EE8C/9E988 EED0 dkk;
                # tanpanya 251 fungsi 809E804 macet di SKIP palsu).
                continue
            if addr8 is None or addr_int is None:
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"{func} data {dsec} tanpa alamat "
                        "(.zz — tak ada alamat; tak bisa namai section "
                        "dgn aman, dilewati)"}
            data_plan.append((dsec, addr8, addr_int, bytevals))
        for i in range(len(data_plan)):
            for j in range(i + 1, len(data_plan)):
                if data_plan[i][0] == data_plan[j][0]:
                    return {"func": func, "module": module, "ok": False,
                            "skipped": True,
                            "detail": f"{func} dua data-chunk section sama "
                            f"({data_plan[i][0]}), butuh penanganan manual, "
                            "dilewati"}

    lds_text = lds_path.read_text()
    # Layout src-vs-asm: bila src tulisan-tangan berada SEBELUM asm
    # (hardware/actor, alur tail-only lama), migrasi ke objek terpisah
    # sesudah asm (mis. hardware -> src/hardware_migrated.cc), kecuali asm
    # tinggal satu fungsi. Modul split SELALU ke src/<stem>.cc sendiri.
    layout = _lds_layout(lds_text, stem)
    src_stem, allow_src_before = stem, False
    asm_text = new_asm = asm_tail = None
    remaining = []
    if not split:
        # Alur tail-only lama: baca asm untuk cek ekor + cabut blok.
        asm_path = REPO / "asm" / module
        asm_text = asm_path.read_text()
        remaining = [m.group(3) for ln in asm_text.splitlines()
                     for m in [_ASM_START_RE_LEGACY.match(ln)] if m]
        if layout == "before":
            if len(remaining) == 1:
                allow_src_before = True
            else:
                src_stem = f"{stem}_migrated"
        # Hanya fungsi TERAKHIR di asm yang boleh pindah: mencabut fungsi
        # yang masih punya penerus menggeser semua penerusnya.
        if func in remaining and remaining.index(func) != len(remaining) - 1:
            return {"func": func, "module": module, "ok": False,
                    "skipped": True,
                    "detail": f"bukan fungsi terakhir di {module} "
                    f"({len(remaining) - remaining.index(func) - 1} penerus "
                    "belum pindah, dilewati)"}
        # Alamat tak-sejajar-4: mencabut blok terakhir membuat file berakhir
        # 2-mod-4 -> pad akhir-section menggeser layout (kasus sub_08031E0A).
        if state.get(func, {}).get("addr", 0) % 4 != 0:
            return {"func": func, "module": module, "ok": False,
                    "skipped": True,
                    "detail": f"{func} di alamat tak-sejajar-4 "
                    f"({state[func]['addr']:#x}): pad akhir-section menggeser "
                    "layout saat blok terakhir dicabut, dilewati"}
        shared = _shared_local_labels_LEGACY(asm_text, func)
        aliases = {}
        for lab in sorted(shared):
            ma = re.match(r"\.L([0-9A-Fa-f]{8})$", lab)
            if not ma:
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"label {lab} dipakai fungsi lain tapi "
                        "namanya bukan alamat (butuh penanganan manual), "
                        "dilewati"}
            aliases[lab] = int(ma.group(1), 16)
        new_asm, asm_tail = remove_asm_func_LEGACY(
            asm_text, func, keep_aliases=aliases)
        if new_asm is None:
            return {"func": func, "module": module, "ok": False,
                    "skipped": True,
                    "detail": f"{func} tidak ditemukan di {asm_path} "
                    "(mungkin sudah pindah sebelumnya, dilewati)"}
        asm_tail = asm_tail or ""
    src_path = REPO / "src" / f"{src_stem}.cc"
    try:
        new_lds, lds_changed = ensure_lds(
            lds_text, stem, src_stem=src_path.stem,
            allow_src_before=allow_src_before)
    except RuntimeError as e:
        return {"func": func, "module": module, "ok": False,
                "skipped": True,
                "detail": f"layout lds {module} tak didukung migrasi "
                f"otomatis ({e}), dilewati"}

    # Sudah-pindah dicek DULU dan SELALU (di luar `if src_path.exists()`
    # agar modul tanpa stem.cc pun tercakup): marker di SEMUA varian src
    # (.cc/.c, polos/_c/_v/_migrated). BUG 2026-11-04: hanya .cc + _c.c
    # dicek, func_080D0644 lolos dry-run padahal sudah ada di _v.c ->
    # multiple definition saat link. Dry-run dan real-run melewati titik
    # ini — satu sumber kebenaran untuk keduanya.
    _already_where = _already_in_src(stem, func)
    if _already_where:
        return {"func": func, "module": module, "ok": False,
                "skipped": True,
                "detail": f"{func} sudah ada di {_already_where} (dilewati)"}
    if src_path.exists():
        src_text = src_path.read_text()
        # Hanya marker yang sah sebagai tanda "sudah pindah". Substring
        # polos (dulu: `func in src_text`) false-positive pada pemanggilan /
        # deklarasi extern fungsi lain (kasus 004F4 dipanggil 0050C).
        # (Cek semua-varian sudah dilakukan di atas, sebelum blok ini.)
        if need_string_h and "#include <string.h>" not in src_text:
            inc = src_text.splitlines(keepends=True)
            for i, ln in enumerate(inc):
                if ln.startswith("#include"):
                    inc.insert(i + 1, "#include <string.h> // memcpy\n")
                    break
            else:
                inc.insert(0, "#include <string.h> // memcpy\n")
            src_text = "".join(inc)
        state_addrs = {n: i.get("addr", 0) for n, i in state.items()}
        # Struct: satukan SATU salinan di section terkelola sebelum marker
        # pertama. Salinan di blok-blok lama (zona migrate) di-strip agar tak
        # ganda; zona tulisan tangan/hoist lama tak tersentuh (cocok identik
        # -> pakai yang ada; beda nama sama -> SKIP manual).
        body, new_structs = take_structs(body)
        src_nostruct, old_structs = _strip_in_spans(
            src_text, _migrated_spans(src_text))
        # src_nostruct = src + BLOK CALON (belum di-insert): cek konflik
        # harus melihat kode final (khususnya definisi yg dibawa blok
        # ini sendiri sbg validator rewrite extern). (TERBUKTI 5EA0:
        # tanpa ini GetMapData di src tak-terlihat karena _strip_in_spans
        # hanya strip struct, BUKAN definisi fungsi — definisi tetap ada.
        # Koreksi: definisi di src ADA; yg hilang hanya definisi dlm body
        # calon. Jadi tambahkan definisi body-calon, bukan seluruh body.)
        # DEFINISI + EXTERN body-calon (TERKOREKSI 5EA0/2:: extern calon
        # spt `void* GetMapData(i32)` JUGA validator — definisi fisiknya
        # di blok src lain. Tanpa baris ini GetMapData tak-terlihat:
        # decl_new vs src_defs kosong -> jatuh ke SKIP yg benar? TIDAK —
        # 5EA0 butuh GetMapData ter-resolve agar rewrite jalan; Unpack
        # (failed) tetap SKIP via validator callee.)
        _cand_defs = "\n".join(
            m.group(0) for m in FUNC_DEF_RE.finditer(body)
            if "(*" not in m.group(0))
        _cand_ext = "\n".join(
            m.group(0) for m in EXTERN_RE.finditer(body)
            if "(*" not in m.group(0))
        # Validator-only: tempelkan ke SALINAN utk cek-konflik, JANGAN ke
        # src_nostruct yg dipakai sbg basis insert (TERBUKTI B45E4-final3,
        # 2026-11-01: versi awal append permanen ke src_nostruct; karena
        # jalur `merged` kosong -> `src_text = src_nostruct` (dgn tempelan
        # _cand_defs/_cand_ext mentah TANPA marker/wrap), lalu insert
        # menambah blok final -> definisi ganda + `syntax error at end
        # of input` (extern tanpa `;` di ekor)).
        _conflict_view = src_nostruct + "\n" + _cand_defs + "\n" + _cand_ext

        def _src_defs_of(_view, _names):
            """{nm: {sig}} definisi final di view (FUNC_DEF_RE + fallback
            satu-baris `u8 f(..) { ..; }` yg FUNC_DEF_RE lewatkan karena
            butuh `$` akhir-baris — TERBUKTI E4D8/B3C78)."""
            _out = {}
            for _m in FUNC_DEF_RE.finditer(_view):
                if "(*" in _m.group(0):
                    continue
                _out.setdefault(_m.group(3), set()).add(
                    (_m.group(1) + _m.group(2) + " ("
                     + re.sub(r"\s+", " ", _m.group(4).strip()) + ")"))
            for _nm in _names:
                if _nm not in _out:
                    _dm = re.search(
                        r"^\s*[\w:]+(?:\s*\*+)?\s*" + re.escape(_nm)
                        + r"\s*\(([^;{}]*)\)\s*\{[^}]*\}",
                        _view, re.M | re.S)
                    if _dm:
                        _rt = re.search(
                            r"^\s*([\w:]+(?:\s*\*+)?)\s*" + re.escape(_nm),
                            _view, re.M)
                        if _rt:
                            _out[_nm] = {
                                _rt.group(1).strip() + " (" +
                                re.sub(r"\s+", " ", _dm.group(1).strip())
                                + ")"}
            return _out

        body, new_structs = _deconflict_new_structs(
            body, new_structs, old_structs, _conflict_view, func)
        # Urutan penting: arith-fix DULU (void* yang dipakai arithmetic
        # menjadi u8*), baru scalar-cast (LHS sudah final) lalu ptr->int
        # di call-site. Bila scalar-cast dulu, RHS skalar dibungkus
        # (void*) lalu arith-fix mengubah LHS jadi u8* -> `u8* = (void*)`
        # yang justru error kompilasi (kasus func_0803BE50).
        # SKIP-SET (TERBUKTI D950): callee yg AKAN di-rewrite ke tanda
        # final src jangan di-cast di sini (tanda usang mengunci arg).
        # src_defs/decl_new sudah tersedia (dari _conflict_view/body).
        _skip_pre = set()
        try:
            _decl_pre = extern_decls(body)
            _src_defs_pre = _src_defs_of(
                _conflict_view, set(_decl_pre))
            for _nmpre, _sigspre in _decl_pre.items():
                if (_nmpre in _src_defs_pre
                        and not _sigspre.issubset(
                            _src_defs_pre[_nmpre])):
                    _skip_pre.add(_nmpre)
        except Exception:
            _skip_pre = set()
        body = _void_ptr_arith_fix(body)
        body = _ptr_scalar_cast_fix(body, new_structs)
        body = _ptr_to_int_cast_fix(body, _skip_pre)
        # _unify_extern_ptrs DINONAKTIFKAN (2026-10-31): rewrite param
        # i32*/s32* -> void* TERBUKTI mengubah regalloc agbcc (kasus
        # func_0803C7A0: draf MATCH dgn (s32 *), hasil unify (void *) jadi
        # byte-DIFF r4<->r5). Konflik pointer ditangani SKIP konservatif
        # via cek decl-vs-decl di bawah (extern beda tanda tangan).
        # body, src_nostruct = _unify_extern_ptrs(body, src_nostruct)
        merged, struct_conflict = [], None
        for blk in old_structs + new_structs:
            nm = struct_name(blk)
            if blk in merged or blk in src_nostruct:
                continue  # salinan identik sudah ada di luar span
            if FWD_TYPEDEF_RE.match(blk.strip()):
                merged.append(blk)  # forward-decl kompatibel dgn definisi apa pun
                continue
            if (any(not FWD_TYPEDEF_RE.match(o.strip())
                    and struct_name(o) == nm and o != blk for o in merged)
                    or _src_struct_differs(src_nostruct, nm, blk)):
                struct_conflict = nm  # butuh penyatuan manual
                break
            merged.append(blk)
        if struct_conflict:
            return {"func": func, "module": module, "ok": False,
                    "skipped": True,
                    "detail": f"struct {struct_conflict} beda isi antar blok "
                    "(butuh penyatuan manual), dilewati"}
        # Deklarasi extern yang sama dengan tanda tangan beda juga tabrakan
        # di scope file (braces extern "C" tidak membuat scope).
        # PENGECUALIAN SELF-REF (TERBUKTI func_080B3C78, 2026-11-01): bila
        # blok yg dimigrasi MENDEFINISIKAN nm sbg fungsi benaran (bukan
        # sekadar extern), definisi final MENANG atas extern usang di
        # src — extern lama di src di-REWRITE ke tanda definisi (fix
        # terverifikasi di tempat, judge ulang menentukan HIJAU; bila
        # ternyata codegen beda -> MERAH terdeteksi, bukan senyap).
        # Tanpa ini, blok dgn extern warisan salah-tanda (m2c) macet
        # permanen di SKIP meski definisi benar sudah pindah duluan.
        decl_old, decl_new = extern_decls(_conflict_view), extern_decls(body)
        # decl_src_murni: extern di SRC SAJA (tanpa _cand body) — utk
        # deteksi konflik loop-2. BUG-FIX 2026-11-01 (TERBUKTI 35B38 vs
        # __builtin_new): decl_old tercemar _cand_ext dari body, shg
        # sig body selalu subset decl_old -> konflik body-vs-src
        # (s32 vs void*) DISEMBUNYIKAN -> lolos ke kompilasi -> MERAH.
        # Loop-2 harus bandingkan body vs SRC-murni.
        decl_src = extern_decls(src_nostruct)
        # defined_here: definisi yg dibawa body calon (pre-section —
        # attribute-section disisipkan BELAKANGAN di insert_ordered, jadi
        # hitung SEBELUM wrap; FUNC_DEF_RE tak cocok bila attribute sudah
        # menempel di depan definisi). BUG 2026-11-01 (TERBUKTI 0384).
        defined_here = {m.group(3) for m in FUNC_DEF_RE.finditer(body)
                        if "(*" not in m.group(0)}
        # SELF-REF diperluas (TERKOREKSI 2026-11-01): yg menang bukan
        # definisi dlm body, melainkan DEFINISI FINAL yg sudah pindah
        # ke src (extern usang di body merujuk fungsi yg definisinya
        # benar ada di src). Contoh: body B3C78 hanya mendeklarasikan
        # `s32 AE4D8(s32)`, definisi benar `u8 AE4D8(S_4D8*)` sudah di
        # src (dari blok AE4D8 yg pindah duluan) -> rewrite extern usang
        # di body+src ke tanda definisi. `defined_here` tetap dipakai:
        # bila nm didefinisikan di body, tanda body yg menang.
        # CATATAN: extern_decls(src) tak menangkap definisi dalam
        # wrapper `extern "C" {` bila pola membutuhkan `^` diawal baris
        # dgn indentasi tertentu — kumpulkan src_defs dari DEFINISI
        # yg lolos filter FUNC_DEF_RE SAJA (bukan dari decl). Bila tak
        # ketemu (kasus u8 AE4D8 satu-baris yg FUNC_DEF_RE lewatkan),
        # fallback: cari `) {` setelah nama di _conflict_view.
        # Memakai helper _src_defs_of yg didefinisikan di atas
        # (satu sumber kebenaran dgn SKIP-SET pra-fix).
        src_defs = _src_defs_of(
            _conflict_view, set(decl_old) | set(decl_new))
        # Kasus B3C78/AE4D8: extern usang HANYA di body (tak ada di src
        # karena definisi benar di src bukan extern) -> konflik tak
        # tertangkap decl-vs-decl. Cek tiap extern body vs definisi src:
        # bila beda -> rewrite extern body ke tanda definisi src.
        # SYARAT validator callee (TERBUKTI func_080A5EA0/Unpack,
        # 2026-11-01): callee harus MATCH (status promoted); callee
        # failed (asm tak-valid) tak-bisa divalidasi -> SKIP pemanggil
        # dgn pesan jelas (bukan GAGAL kompilasi mentah).
        _callee_status = {k: (v.get("status") if isinstance(v, dict)
                               else None)
                          for k, v in state.items()}
        # KANONIK OPERATOR (TERBUKTI 34CEC/5B38): __builtin_new/delete
        # adalah operator bahasa (tak-punya definisi di ROM/state) dgn
        # tanda kanonik tunggal: `void *__builtin_new(i32)` (param i32
        # ala-reviewer; u32 setara) dan `void __builtin_delete(void *)`.
        # Tanpa ini body usang `i32 (i32)` vs src kanonik `void *(i32)`
        # jatuh ke SKIP-PERMANEN "callee tak-MATCH" (operator takkan
        # pernah promoted). Tanpa syarat promoted; tanpa validator
        # definisi. Di modul TERKONTAMINASI usang (EE94 .cc `i32 (i32)`),
        # kanonik vs usang tetap konflik di loop decl-vs-decl -> SKIP
        # (benar; unifikasi batch tersendiri, tak-disentuh di sini).
        _CANON_OPS = {"__builtin_new": ("void*", "i32"),
                      "__builtin_delete": ("void", "void *")}
        # GUARD-KONVENSI 2026-11-04 (TERBUKTI EE94/57DD8): bila src SUDAH
        # memanggil op kanonik (modul punya konvensi mapan, usang maupun
        # kanonik), JANGAN rewrite paksa dua arah — ikuti konvensi modul.
        # Rewrite paksa void* meracuni call-site lama yg mengandalkan i32
        # (agbcp pakai decl pertama terlihat -> MERAH di fungsi tak-
        # tersentuh). Loop decl-vs-decl di bawah menangani mismatch asli
        # (SKIP bila beda, jalan bila sama) — lebih aman dari rewrite.
        _src_op_calls = set()
        for _nm in _CANON_OPS:
            if re.search(r"(?<![\w:])" + re.escape(_nm) + r"\s*\(",
                         src_nostruct):
                _src_op_calls.add(_nm)
        # DUA-ARAH (TERBUKTI 7E48/8098): body SUDAH kanonik tapi src
        # masih usang (`i32 (void*)`) -> rewrite SRC ke kanonik
        # (kanonik tunggal reviewer-set; aman tanpa validator).
        for _nm, (_cret, _cparams) in _CANON_OPS.items():
            if _nm in _src_op_calls:
                continue  # konvensi modul menang; decl-vs-decl yg menilai
            if _nm in decl_new:
                _have = decl_new[_nm]
                _csig = {f"{_cret} ({_cparams})"}
                if not _have.issubset(_csig):
                    def _repl_op(mm, _nm=_nm, _cret=_cret,
                                 _cparams=_cparams):
                        if mm.group(3) != _nm:
                            return mm.group(0)
                        return (f"{_cret} {_nm}({_cparams});"
                                "                             /* extern */")
                    _pre = body
                    body, _ = EXTERN_RE.subn(_repl_op, body)
                    if body != _pre:
                        # sinkronkan validator + decl agar cek lanjutan konsisten
                        _conflict_view, _ = EXTERN_RE.subn(
                            _repl_op, _conflict_view)
                        decl_new = extern_decls(body)
        # KANONIK DUA-ARAH (TERBUKTI 7E48/8098): body SUDAH kanonik
        # (`void (void*)`) tapi src masih usang (`i32 (void*)`) -> rewrite
        # SRC ke kanonik (tanpa validator; kanonik tunggal reviewer-set).
        # Syarat: body subset kanonik (sudah-kanonik) + src punya tanda
        # lain (usang). Rewrite src + sinkron validator.
        for _nm, (_cret, _cparams) in _CANON_OPS.items():
            if _nm in decl_new and _nm in decl_src:
                _csig = {f"{_cret} ({_cparams})"}
                if {_norm_sig(s) for s in decl_new[_nm]}.issubset(
                        {_norm_sig(s) for s in _csig}):
                    _old_src = sorted(decl_src[_nm])
                    if not _csig.issubset(set(_old_src)):
                        # (Guard-konvensi di loop pertama: bila src sudah
                        # memanggil op ini, rewrite dilewati via continue
                        # di bawah — loop ini hanya jalan utk modul yg
                        # belum mapan. Bila sampai sini dgn src memanggil,
                        # berarti body kanonik vs src usang: JANGAN rewrite
                        # src (merusak call-site lama) — lewati, biarkan
                        # loop decl-vs-decl menilai (SKIP normal bila beda).
                        if _nm in _src_op_calls:
                            continue
                        def _repl_canon(m, _nm=_nm, _cret=_cret,
                                        _cparams=_cparams):
                            if m.group(3) != _nm:
                                return m.group(0)
                            return (f"{_cret} {_nm}({_cparams});"
                                    "                             /* extern */")
                        _pre_c = src_nostruct
                        src_nostruct, _ = EXTERN_RE.subn(
                            _repl_canon, src_nostruct)
                        if src_nostruct != _pre_c:
                            _conflict_view, _ = EXTERN_RE.subn(
                                _repl_canon, _conflict_view)
                            # refresh agar loop decl-vs-decl melihat kanonik
                            decl_src = extern_decls(src_nostruct)
        for nm, sigs in decl_new.items():
            # Syarat rewrite TANPA-pandang-lokasi-deklarasi (TERKOREKSI
            # AD944-final, 2026-11-01): versi awal mensyaratkan
            # `nm not in decl_old` — padahal decl_old mencakup definisi-src
            # (extern_decls menangkap definisi juga), shg extern-usang-body
            # yg definisinya SUDAH di src (A63B8) lolos loop ini dan jatuh
            # ke konflik-mentah di bawah. Syarat yg benar: rewrite bila
            # src punya DEFINISI nm (validator) yg beda dari extern body.
            if nm in src_defs and not sigs.issubset(src_defs[nm]):
                if _callee_status.get(nm) != "promoted":
                    # BUKAN SKIP-menunggu-kematangan (callee failed takkan
                    # pernah MATCH): ini SKIP-PERMANEN yg butuh perbaikan
                    # manual callee. Pesan eksplisit agar tak diulang sia2.
                    _perm = " (SKIP-PERMANEN: callee tak-MATCH; butuh tulis manual callee)" \
                        if _callee_status.get(nm) != "drafted" else ""
                    return {"func": func, "module": module, "ok": False,
                            "skipped": True, "permanent": True,
                            "detail": f"callee {nm} bukan MATCH "
                            f"(status={_callee_status.get(nm)}); "
                            "penyatuan extern butuh validator; dilewati" + _perm}
                new_sig = sorted(src_defs[nm])[0]
                _pm = re.match(r"^(.*?)\s*\((.*)\)\s*$", new_sig)
                if _pm:
                    _ret, _params = _pm.group(1), _pm.group(2)
                    def _repl2(m):
                        if m.group(3) != nm:
                            return m.group(0)
                        return (f"{_ret} {nm}({_params});"
                                "                             /* extern */")
                    # FIX off-by-one substitusi (TERBUKTI 2114):
                    # subn(count=1) menghitung match yg _repl2 LEWATI
                    # (group3 != nm, dikembalikan identik) sbg 1 substitusi,
                    # shg rewrite tak-pernah menyentuh baris target bila ada
                    # extern lain sebelumnya. Tanpa count, _repl2 hanya
                    # mengubah baris target; _n = yg benar2 berubah.
                    _pre = body
                    body, _n0 = EXTERN_RE.subn(_repl2, body)
                    _n = 0 if body == _pre else 1
                    # CAST call-site int->pointer (TERBUKTI func_08050D68):
                    # rewrite extern di atas mengubah tanda callee ke
                    # definisi final src (mis. i32 -> GenObj *), tapi
                    # call-site di body masih mengirim skalar (`*arg0`).
                    # C++ menolak int->pointer implisit; cast `(T *)(a)`
                    # no-op codegen (reinterpretasi register; TERUJI D68
                    # byte-identik dgn/tanpa cast). Syarat ketat: param
                    # final pointer-1-level, arg skalar non-numerik tanpa
                    # call/cast/paren (hindari false-cast ekspresi).
                    # Sinkron dgn _ptr_to_int_cast_fix (arah baliknya).
                    if _n:
                        _plist = [_param_type(p) for p in
                                  _split_top_commas(_params)]
                        import re as _re3
                        _clean3 = _strip_code_noise(body)
                        for _fn3, _args3, _pos3 in _find_calls(_clean3):
                            if _fn3 != nm:
                                continue
                            _parts3 = _split_top_commas(_args3)
                            if len(_parts3) != len(_plist):
                                continue
                            _new3, _chg3 = [], False
                            _vt3 = _local_var_types(body)
                            for _a3, _p3 in zip(_parts3, _plist):
                                _at3 = _arg_type(_a3.strip(), _vt3)
                                if _at3 is None:
                                    # Deref-habis (`*p`, `**pp`) = SKALAR
                                    # pasti (bukan unknown): _arg_type
                                    # mengembalikan None utk keduanya.
                                    # Bedakan: deref var-dikenal -> skalar
                                    # (level 0); sisanya tetap unknown.
                                    import re as _re4
                                    _dm4 = _re4.match(
                                        r"^(\*+)([A-Za-z_]\w*)$",
                                        _a3.strip())
                                    if (_dm4 and _dm4.group(2) in _vt3
                                            and _ptr_parts(
                                                _vt3[_dm4.group(2)])):
                                        _at3 = "int"
                                _pp3 = (_ptr_parts(_p3) if _p3
                                        and _p3 not in ("...", "void")
                                        else None)
                                _ap3 = (_ptr_parts(_at3) if _at3
                                        else None)
                                _a3s = _a3.strip()
                                _is_new = bool(_re3.match(
                                    r"^(?:__builtin_new|new)\s*\(",
                                    _a3s))
                                # __builtin_new/new SELALU return pointer:
                                # perlakukan sbg pointer-1-level agar
                                # di-cast ke param pointer (TERBUKTI 54F4:
                                # (G *)(__builtin_new(0x61F4)) no-op,
                                # byte-identik). Call umum lain tetap
                                # ditolak (return tak-diketahui).
                                # FIELD/VAR skalar-dikenal (TERBUKTI D950:
                                # `arg0->unk4` i32 ke GenObj*): _arg_type
                                # tak-mengenali field-access (-> None);
                                # baca ftypes langsung -> skalar pasti.
                                _ap3e = _ap3
                                if _ap3e is None and _is_new:
                                    _ap3e = ("?", 1)
                                if _ap3e is None:
                                    import re as _re9
                                    _fm9 = _re9.match(
                                        r"^([A-Za-z_]\w*)\s*"
                                        r"(?:->|\.)\s*([A-Za-z_]\w*)$",
                                        _a3s)
                                    if _fm9:
                                        _ft9 = _struct_field_types(
                                            new_structs).get(
                                            _base_type(_vt3.get(
                                                _fm9.group(1), "") or ""),
                                            {}).get(_fm9.group(2))
                                        _pp9 = (_ptr_parts(_ft9) if _ft9
                                                else None)
                                        if _pp9 is not None and _pp9[1] == 0:
                                            _ap3e = ("?", 0)
                                if (_ap3e is not None and _pp3 is not None
                                        and ((_ap3e[1] == 0
                                              and _pp3[1] == 1)
                                             or (_is_new and _ap3e[1] == 1
                                                 and _pp3[1] == 1))
                                        and _re3.search(r"[A-Za-z_]", _a3s)
                                        and ("(" not in _a3s or _is_new)
                                        and not _NUMERIC_RE.match(_a3s)):
                                    _new3.append(
                                        f"({_p3})({_a3.strip()})")
                                    _chg3 = True
                                else:
                                    _new3.append(_a3.strip())
                            if _chg3:
                                _pat3 = re.compile(
                                    r"\b" + re.escape(nm) + r"\s*\("
                                    + re.escape(_args3) + r"\s*\)")
                                body, _ = _pat3.subn(
                                    nm + "(" + ", ".join(_new3) + ")",
                                    body, count=1)
                                break
        # PASS KEDUA (TERBUKTI 54F4/8C56C): rewrite di atas mengubah
        # return callee i32 -> void*; fix pra-rewrite tak menangkap
        # `unk4 = callee(...)` (rhs dianggap skalar saat itu). Pass kedua
        # menangkapnya sbg pointer->skalar (no-op codegen, compare penentu).
        body = _ptr_scalar_cast_fix(body, new_structs)
        # PASS-2 PTR->INT (TERBUKTI 78B8/7A04): pra-rewrite membaca tanda
        # USANG body (void* -> tak-cast, sah-C++) + skip_pre melewatkan
        # callee yg akan di-rewrite; pasca-rewrite tanda FINAL (i32)
        # butuh cast (i32)(ptr) no-op. Tanpa skip (tanda sudah final).
        body = _ptr_to_int_cast_fix(body)
        body = _ptr_scalar_cast_fix(body, new_structs)
        # REFRESH VALIDATOR (TERBUKTI B1C): _cand/_conflict_view dibuat
        # dari body PRA-rewrite (extern lama K&R `i32 f()` ikut sbg
        # overload cocok-jumlah yg MENUTUPI arity-mismatch call `f()`
        # vs definisi final berargumen -> lolos ke MERAH). Bangun ulang
        # dari body FINAL agar cek call-site menilai tanda final.
        _cand_defs = "\n".join(
            m.group(0) for m in FUNC_DEF_RE.finditer(body)
            if "(*" not in m.group(0))
        _cand_ext = "\n".join(
            m.group(0) for m in EXTERN_RE.finditer(body)
            if "(*" not in m.group(0))
        _conflict_view = src_nostruct + "\n" + _cand_defs + "\n" + _cand_ext
        # DEREF void* (TERBUKTI 5EA0): rewrite extern usang i32* ->
        # void* membuat `*GetMapData(...)` invalid (void value). Cast
        # `*(T *)call` no-op (TERUJI byte-identik: ldr yg sama).
        # T = tipe param-pertama pemanggil F di `F(*G(...))`;
        # hanya bila G ber-extern void* (pasca-rewrite).
        import re as _re8
        for _m8 in list(EXTERN_RE.finditer(body)):
            _g8, _rt8 = _m8.group(3), (_m8.group(1)
                                       + _m8.group(2)).strip()
            _pp8 = _ptr_parts(_rt8) if _rt8 else None
            if not (_pp8 and _pp8[1] == 1 and _pp8[0] == "void"):
                continue
            for _f8 in EXTERN_RE.finditer(body):
                if _f8.group(3) == _g8:
                    continue
                _plist8 = [_param_type(p) for p in
                           _split_top_commas(_f8.group(4))]
                if not _plist8 or _plist8[0] in ("...", "void"):
                    continue
                _patf = re.compile(
                    r"\b" + re.escape(_f8.group(3)) + r"\s*\(\s*\*\s*"
                    + re.escape(_g8) + r"\s*\(")
                _newb, _n8 = _patf.subn(
                    lambda mm: mm.group(0).replace(
                        "*" + _g8, "*(" + _plist8[0] + " *)" + _g8, 1),
                    body)
                if _n8:
                    body = _newb
                    break
        decl_new = extern_decls(body)  # segarkan setelah rewrite
        # Konflik DEFINISI-vs-EXTERN (TERBUKTI func_080A0384, 2026-11-01):
        # body MENDEFINISIKAN nm sementara src hanya punya extern usang
        # (tak ada di decl-vs-decl karena body tak mengextern-kan dirinya
        # sendiri). Syarat: definisi di body (defined_here) + src BELUM
        # punya definisi itu (nm tak di src_defs/definisi-src, hanya extern
        # usang di decl_old) -> SKIP informatif (manusia menyatukan draf;
        # rewrite-buta ke tanda body tak-aman bila call-site di blok src
        # lain (mis. 0030-case34 `return 0384(arg0)`) ikut harus di-cast).
        # HALUS: src_defs mencakup definisi calon (_cand_defs) dgn tanda
        # LAMA pre-rename (GenObj vs GenObj__0384) — JANGAN anggap itu
        # sbg "definisi sudah ada"; bandingkan sig: SKIP bila sig body
        # (decl_new, post-rename) tak-cocok DUA-DUANYA dgn sig lain
        # (extern usang maupun definisi-calon-lama).
        for nm in defined_here:
            if (nm in decl_old and nm in decl_new
                    # decl_old tercemar _cand pre-rename: definisi-calon
                    # dgn tanda LAMA (GenObj) selalu tercatat di decl_old,
                    # shg sig body post-rename (GenObj__func) tak-pernah
                    # subset decl_old meski src BERSIH (TERBUKTI 4EE9C:
                    # decl_src[func] = None tapi SKIP tetap terpicu).
                    # Bandingkan thd src-murni: SKIP hanya bila src
                    # benar-benar punya deklarasi/definisi lain utk nm.
                    and nm in decl_src
                    and not {_norm_sig(s) for s in decl_new[nm]}.issubset(
                        {_norm_sig(s) for s in decl_src[nm]})
                    and not {_norm_sig(s) for s in decl_new[nm]}.issubset(
                        {_norm_sig(s) for s in src_defs.get(nm, set())})):
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"definisi {nm} di body vs extern usang "
                        f"di src ({sorted(decl_src[nm])}); butuh penyatuan "
                        "manual (definisi + call-site), dilewati"}
        for nm, sigs in decl_new.items():
            if nm in decl_src and not sigs.issubset(decl_src[nm]):
                if nm in defined_here:
                    # definisi dlm body menang: rewrite extern usang di
                    # src ke tanda body.
                    new_sig = sorted(sigs)[0]
                    winner = "body"
                elif nm in src_defs:
                    # definisi final sudah di src: rewrite extern usang
                    # di BODY ke tanda src (kasus B3C78/AE4D8).
                    new_sig = sorted(src_defs[nm])[0]
                    winner = "src"
                elif _callee_status.get(nm) == "promoted":
                    # definisi final SUDAH di src TAPI src_defs tak
                    # melihatnya (definisi ada di src_nostruct dgn
                    # attribute-section di depannya sehingga pola
                    # definisi-src lolos — TERBUKTI 2026-11-01 AD944:
                    # `void A63B8(GenObj__*,i32)` di src tak-tercatat di
                    # src_defs, rewrite-body ke tanda definisi-src
                    # di-SKIP dan konflik mentah lolos ke kompilasi).
                    # Syarat callee MATCH (promoted) sbg validator.
                    _dm2 = re.search(
                        r"^\s*[\w:]+(?:\s*\*+)?\s*" + re.escape(nm)
                        + r"\s*\(([^;{}]*)\)\s*\{",
                        src_nostruct, re.M)
                    if _dm2 is None:
                        return {"func": func, "module": module,
                                "ok": False, "skipped": True,
                                "detail": f"extern {nm} beda tanda "
                                f"tangan ({sorted(decl_old[nm])} vs "
                                f"{sorted(sigs)}), butuh penyatuan "
                                "manual, dilewati"}
                    _rt2 = re.search(
                        r"^\s*([\w:]+(?:\s*\*+)?)\s*" + re.escape(nm),
                        src_nostruct, re.M)
                    _new_sig2 = ((_rt2.group(1).strip() + " (" +
                                  re.sub(r"\s+", " ",
                                         _dm2.group(1).strip()) + ")")
                                 if _rt2 else None)
                    if _new_sig2 is None:
                        return {"func": func, "module": module,
                                "ok": False, "skipped": True,
                                "detail": f"extern {nm} beda tanda "
                                f"tangan ({sorted(decl_old[nm])} vs "
                                f"{sorted(sigs)}), butuh penyatuan "
                                "manual, dilewati"}
                    new_sig = _new_sig2
                    winner = "src"
                else:
                    # PERMANEN bila callee tak-MATCH (TERBUKTI __builtin_new
                    # 2026-11-01: operator new, tak-ada di state, takkan
                    # pernah promoted — spt AD944-final loop-1). BUKAN
                    # menunggu-kematangan; jangan ulang sia-sia.
                    _perm2 = (" (SKIP-PERMANEN: callee tak-MATCH; butuh "
                               "tulis manual callee)"
                               if _callee_status.get(nm) != "promoted"
                               and nm not in defined_here else "")
                    return {"func": func, "module": module, "ok": False,
                            "skipped": True,
                            "permanent": bool(_perm2),
                            "detail": f"extern {nm} beda tanda tangan "
                            f"({sorted(decl_old[nm])} vs {sorted(sigs)}), "
                            "butuh penyatuan manual, dilewati" + _perm2}
                _pm = re.match(r"^(.*?)\s*\((.*)\)\s*$", new_sig)
                if _pm:
                    _ret, _params = _pm.group(1), _pm.group(2)
                    def _repl(m):
                        if m.group(3) != nm:
                            return m.group(0)
                        return (f"{_ret} {nm}({_params});"
                                "                             /* extern */")
                    if winner == "body":
                        # Rewrite extern usang di BASIS-INSERT (src_nostruct
                        # murni, bukan _conflict_view validator) agar fix
                        # ikut ter-emit.
                        _pre2 = src_nostruct
                        src_nostruct, _ = EXTERN_RE.subn(
                            _repl, src_nostruct)
                        _n = 0 if src_nostruct == _pre2 else 1
                    else:
                        _pre3 = body
                        body, _ = EXTERN_RE.subn(
                            _repl, body)
                        _n = 0 if body == _pre3 else 1
                        # Sinkronkan validator agar cek lanjutan konsisten.
                        _conflict_view, _ = EXTERN_RE.subn(
                            _repl, _conflict_view)
        ck = _callsite_ptr_mismatch(body, _conflict_view)
        if ck:
            # PENGECUALIAN call-vs-DEFINISI (TERBUKTI B3C78, 2026-11-01):
            # `func_080AE4D8(arg0->unk4)` i32->S_4D8* tak-konversi bahkan
            # dgn cast (base beda; cast hanya utk pointer-vs-skalar di
            # _ptr_scalar_cast_fix, bukan pointer-vs-pointer beda-base).
            # Rewrite call-site `f(x)` -> `f((T*)(x))` NO-OP codegen
            # (reinterpretasi register; judge C maafkan, C++ butuh cast).
            # Syarat: 1 arg, callee definisi pointer-di-src, argumen
            # skalar/pointer-diketahui (bukan call/cast/address-of).
            import re as _re2
            _m2 = _re2.match(
                r"^call-site (\w+): argumen `(.*?)` \(`(.*?)`\) tak "
                r"konversi implisit ke parameter `(.*?)`", ck)
            _fixed = False
            if _m2:
                _fn, _a, _at, _p = _m2.groups()
                _pp = _ptr_parts(_p)
                if (_pp and _pp[1] > 0 and "(" not in _a
                        and not _a.strip().startswith(("&", "*"))):
                    _pat = re.compile(r"\b" + re.escape(_fn) + r"\s*\("
                                        + re.escape(_a) + r"\s*\)")
                    _newbody, _n = _pat.subn(
                        f"{_fn}(({_p})({_a}))", body, count=1)
                    if _n:
                        body = _newbody
                        ck = _callsite_ptr_mismatch(body, _conflict_view)
                        _fixed = ck is None
            if ck and not _fixed:
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"{ck}, dilewati"}
        if merged:
            merged = _topo_order(merged)
            sec = MANAGED_BEGIN + "\n".join(merged) + "\n" + MANAGED_END
            anchor = src_nostruct.find("// DECOMP-MATCHED")
            if anchor != -1:
                src_text = (src_nostruct[:anchor] + sec + "\n" +
                            src_nostruct[anchor:])
            else:
                # src tulisan-tangan tanpa marker: taruh sesudah blok include
                # (tipe butuh i32/u8 dari prelude), bukan di akhir file.
                hm = re.match(r"(?:#[^\n]*\n)+", src_nostruct)
                pos = hm.end() if hm else 0
                src_text = (src_nostruct[:pos] + sec + "\n" +
                            src_nostruct[pos:])
        else:
            src_text = src_nostruct
        # Blok fungsi sudah siap (body + managed types + cek konflik di
        # atas). Emit unit data SEBELUM fungsi agar urutan alamat menaik
        # terjaga (addr data < addr fungsi; insert_ordered menaruh tiap
        # unit sebelum marker fungsi dgn addr lebih besar).
        if data_plan:
            data_ids = {f"gData_{stem}_{a8}" for _, a8, _, _ in data_plan}
            if any(re.search(rf"// DECOMP-MATCHED {re.escape(d)}\b",
                             src_text) for d in data_ids):
                return {"func": func, "module": module, "ok": False,
                        "skipped": True,
                        "detail": f"{func} data {sorted(data_ids)} sudah ada "
                        f"di {src_path} (dilewati)"}
            for dsec, addr8, addr_int, bytevals in data_plan:
                dmark, dbody = split_marker_body(
                    data_block_text(stem, dsec, addr8, bytevals))
                if f"gData_{stem}_{addr8}" not in dbody:
                    return {"func": func, "module": module, "ok": False,
                            "skipped": True,
                            "detail": f"{func} data {dsec} format blok tak "
                            "terduga (butuh penanganan manual), dilewati"}
                dupe = [m for m in MIGRATED_FN_RE.finditer(src_text)
                        if m.group(1) in data_ids]
                if dupe:
                    return {"func": func, "module": module, "ok": False,
                            "skipped": True,
                            "detail": f"{func} data {sorted(data_ids)} "
                            f"sudah ada di {src_path} (dilewati)"}
                src_text = insert_ordered(src_text, dmark, dbody, addr_int,
                                          state_addrs)
            new_src = insert_ordered(src_text, marker_line, body, addr,
                                     state_addrs, secname=secname, func=func)
        else:
            new_src = insert_ordered(src_text, marker_line, body, addr,
                                     state_addrs, secname=secname, func=func)
    else:
        # Belum ada src/<stem>.cc: emit unit data dulu (urut alamat menaik)
        # lalu fungsi, masing-masing dgn wrapper extern "C" sendiri.
        head = '#include "prelude.h"\n'
        if need_string_h:
            head += "#include <string.h> // memcpy\n"
        new_src = head + "\n"
        for dsec, addr8, addr_int, bytevals in data_plan:
            new_src += data_block_text(stem, dsec, addr8, bytevals) + "\n"
        new_src += wrap_block(marker_line, body, secname, func) + "\n"

    # Blok naked yg sudah memuat ekor data (mis. sub_080D1204: 10B kode +
    # 22B `.byte` di dalam asm blok) -> section data-ekor itu harus DICABUT
    # dari asm, kalau tidak byte-nya dobel. Penanda DECOMP-ABSORB dibaca
    # split_asm_sections.src_section_names sebagai section yg sudah pindah.
    if split and secname:
        _planned = {d[0] for d in data_plan}
        _abs = [a for a in absorbed_data_chunks(stem, func, body)
                if a[0] not in _planned]
        if _abs:
            new_src = "".join(f"// DECOMP-ABSORB {dsec}\n"
                              for dsec, _a8, _ai, _bv in _abs) + new_src

    if not split and asm_tail and asm_tail.strip():
        # Legacy tail-only: ekor tak-bermarker dibawa verbatim tepat
        # sesudah fungsi ini (basic asm scope file; tidak codegen).
        wrapped = marker_line + 'extern "C" {\n' + body.rstrip() + "\n}\n"
        asm_lines = [ln.rstrip().replace("\\", "\\\\").replace('"', '\\"')
                     for ln in asm_tail.splitlines() if ln.strip()]
        tail_src = ("// ekor tak-bermarker dari " + module +
                    " (verbatim, jangan diubah)\nasm(\n" +
                    "".join(f'"{ln}\\n"\n' for ln in asm_lines) + ");\n")
        new_src = new_src.replace(wrapped, wrapped + tail_src, 1)

    if dry_run:
        detail = (f"rencana: +{src_path.name} ~{len(new_src)}B, "
                  f"lds_changed={lds_changed}")
        if split:
            detail += f", section={secname}"
        return {"func": func, "module": module, "ok": True, "dry": True,
                "detail": detail}

    # snapshot utk revert (asm hanya di jalur legacy; split tak menyentuhnya)
    snap = {
        lds_path: lds_text,
        src_path: src_path.read_text() if src_path.exists() else None,
    }
    if not split:
        snap[asm_path] = asm_text
    if _DEFER["active"]:
        # MODE GRUP: tulis blok ini tanpa compare; driver menjalankan
        # SATU compare utk seluruh unit (compare per-fungsi akan melihat
        # section sisa yang masih merujuk pool anggota lain -> MERAH palsu).
        for p, content in snap.items():
            _DEFER["snap"].setdefault(p, content)
        try:
            src_path.write_text(new_src)
            if not split:
                asm_path.write_text(new_asm)
            if lds_text != new_lds:
                lds_path.write_text(new_lds)
        except OSError as e:
            return {"func": func, "module": module, "ok": False,
                    "detail": f"gagal tulis: {e}"}
        files = [str(src_path.relative_to(REPO))]
        if not split:
            files.append(str(asm_path.relative_to(REPO)))
        if lds_changed:
            files.append("fomt.lds")
        _DEFER["files"].extend(files)
        return {"func": func, "module": module, "ok": True,
                "deferred": True, "files": files,
                "detail": "ditulis, compare ditunda (mode grup)"}
    try:
        src_path.write_text(new_src)
        if not split:
            asm_path.write_text(new_asm)
        if lds_text != new_lds:
            lds_path.write_text(new_lds)
    except OSError as e:
        for p, content in snap.items():
            if content is not None:
                p.write_text(content)
        return {"func": func, "module": module, "ok": False,
                "detail": f"gagal tulis: {e}"}

    green, compare_tail = run_compare()
    files = [str(src_path.relative_to(REPO))]
    if not split:
        files.append(str(asm_path.relative_to(REPO)))
    if lds_changed:
        files.append("fomt.lds")
    if green:
        return {"func": func, "module": module, "ok": True,
                "detail": compare_tail, "files": files}
    # MERAH byte-DIFF + modul split: fallback ke file .c pendamping
    # (agbcc mode C). agbcp (C++) kadang memilih alokasi register berbeda
    # dari agbcc yg dipakai judge (kasus func_08050D0C: r4<->r5), sementara
    # agbcc C mereproduksi codegen judge persis. Hanya utk byte-diff
    # (checksum FAILED); error kompilasi tetap SKIP/BERHENTI sbg biasa.
    if (split and compare_failed_byte_diff(compare_tail)
            and os.environ.get("FOMT_NO_C_FALLBACK") != "1"):
        # Revert .cc dulu (hindari duplikat definisi dgn .c), siapkan lds.
        if snap[src_path] is None:
            if src_path.exists():
                src_path.unlink()
        else:
            src_path.write_text(snap[src_path])
        c_entry = f"src/{stem}_c.o(.text);"
        c_lds_changed = False
        if c_entry not in lds_text.split():
            lds_lines = lds_text.splitlines(keepends=True)
            anchor = f"src/{stem}.o(.text);"
            ai = next((i for i, ln in enumerate(lds_lines)
                       if ln.strip() == anchor), None)
            if ai is not None:
                lds_lines.insert(ai + 1, lds_lines[ai].replace(
                    f"src/{stem}.o", f"src/{stem}_c.o"))
                lds_path.write_text("".join(lds_lines))
                c_lds_changed = True
        c_path = REPO / "src" / f"{stem}_c.c"
        c_text = (c_path.read_text() if c_path.exists()
                  else '#include "prelude.h"\n')
        c_state_addrs = state_addrs
        c_new = c_text
        for dsec, addr8, addr_int, bytevals in data_plan:
            c_new = insert_ordered(c_new, *split_marker_body(
                data_block_text(stem, dsec, addr8, bytevals)),
                addr_int, c_state_addrs)
        if merged:
            # Struct yg dipakai body HARUS ikut ke .c (file C terpisah
            # tidak melihat managed-types di .cc). Sisipkan sekali,
            # sebelum marker fungsi pertama (atau sesudah include bila
            # belum ada marker).
            c_structs = "\n".join(_topo_order(merged)) + "\n"
            anchor = c_new.find("// DECOMP-MATCHED")
            if anchor != -1:
                c_new = (c_new[:anchor] + c_structs + "\n"
                         + c_new[anchor:])
            else:
                hm = re.match(r"(?:#[^\n]*\n)+", c_new)
                pos = hm.end() if hm else 0
                c_new = c_new[:pos] + c_structs + "\n" + c_new[pos:]
        c_new = insert_ordered(c_new, marker_line, body, addr,
                               c_state_addrs, secname=secname, func=func,
                               extern_c=False)
        c_snap = c_path.read_text() if c_path.exists() else None
        c_path.write_text(c_new)
        c_green, c_tail = run_compare()
        if c_green:
            files = [str(c_path.relative_to(REPO))]
            if lds_changed or c_lds_changed:
                files.append("fomt.lds")
            return {"func": func, "module": module, "ok": True,
                    "detail": c_tail + " (via .c/agbcc)",
                    "files": files}
        if c_snap is None:
            if c_path.exists():
                c_path.unlink()
        else:
            c_path.write_text(c_snap)
        # fallback .c gagal juga -> revert total di bawah (termasuk lds):
        if c_lds_changed:
            lds_path.write_text(lds_text)
        if snap[src_path] is None:
            if src_path.exists():
                src_path.unlink()
        else:
            src_path.write_text(snap[src_path])
    # MERAH: revert fungsi ini (debug: FOMT_MIGRATE_KEEP=1 biarkan file
    # tetap ditulis supaya byte-diff bisa didiagnosis dengan cmp/readelf).
    if os.environ.get("FOMT_MIGRATE_KEEP") == "1":
        return {"func": func, "module": module, "ok": False, "kept": True,
                "detail": compare_tail, "files": files}
    for p, content in snap.items():
        if content is None:
            if p.exists():
                p.unlink()
        else:
            p.write_text(content)
    return {"func": func, "module": module, "ok": False, "reverted": True,
            "detail": compare_tail, "files": files}


def parse_unit_names(text):
    """"a, b ,c" -> ['a','b','c'] (urutan dipertahankan, duplikat dibuang)."""
    out = []
    for part in (text or "").split(","):
        n = part.strip()
        if n and n not in out:
            out.append(n)
    return out


def migrate_group(module, func, dry_run=False, unit=None):
    """Migrasi SELURUH unit tertutup `func` dalam satu build (mode grup).

    Alasan: `ldr rX, .Lpool` PC-relative tak bisa direlokasi antar-section
    di format a.out, jadi mencabut sebagian grup gabungan meninggalkan
    section sisa yang masih merujuk pool/label anggota yang pindah
    (`THUMB_OFFSET` / `undefined reference to '.L…'`). Mode ini menulis
    semua blok anggota unit dulu, lalu SATU `make compare`: hijau = semua
    tetap di src, merah = seluruh unit direvert.

    -> list hasil per fungsi (urut alamat). `skipped` bila ada anggota yang
    belum MATCH/promoted (bukan MERAH: memang belum bisa).
    """
    stem = module[: -len(".s")] if module.endswith(".s") else module
    # `unit` = unit paksa (--unit-names): dipakai saat satu chunk grup
    # gabungan harus pindah SEKALIGUS walau closure rujukan keras hanya
    # melihat sebagian anggotanya (mis. chunk .080D10F0 yang berisi
    # func_080D116A/116E/117E dan pool .L080D11Cx milik sub_080D11B8).
    funcs = list(unit) if unit else group_unit_funcs(stem, func)
    if not funcs:
        return [{"func": func, "module": module, "ok": False,
                 "skipped": True,
                 "detail": f"unit grup {func} tak ditemukan di asm/{stem}.s"}]
    state = load_state(stem)
    pending = [f for f in funcs
               if state.get(f, {}).get("status") != "promoted"]
    if pending:
        return [{"func": func, "module": module, "ok": False,
                 "skipped": True, "permanent": False,
                 "detail": f"unit grup {len(funcs)} fungsi terikat rujukan "
                 f"keras; {len(pending)} belum MATCH/promoted "
                 f"({', '.join(pending[:4])}) — pindahkan unit ini setelah "
                 "semuanya MATCH"}]
    if len(funcs) == 1:
        # Unit = fungsi itu sendiri, tapi grupnya masih berisi chunk lain:
        # pemotongan di situ memisahkan rantai rujukan (pool/label), jadi
        # tolak dgn alasan nyata dari peta blocker, bukan pesan samar.
        why = _blockers_of(stem).get(func) or []
        if why:
            lab, sec, reason = why[0]
            return [{"func": func, "module": module, "ok": False,
                     "skipped": True,
                     "detail": f"unit tertutup {func} = dirinya sendiri, "
                     f"tapi memotongnya memisahkan rantai grup: {reason} "
                     f"({lab or sec}) — butuh potongan lain/anggota MATCH "
                     "lebih dulu"}]
        return [migrate_one(module, func, dry_run=dry_run)]
    _defer_reset()
    _DEFER["allowed"] = set(funcs)
    _DEFER["active"] = True
    out = []
    try:
        for f in funcs:
            _analyze_stem.cache_clear()
            r = _migrate_one_impl(module, f, dry_run=dry_run)
            r.setdefault("module", module)
            r.setdefault("func", f)
            out.append(r)
            if not r.get("ok"):
                if not dry_run:
                    _defer_revert()
                return out
        if dry_run:
            return out
        green, tail = run_compare()
        for r in out:
            r["ok"] = green
            r["detail"] = tail
            if not green:
                r["reverted"] = os.environ.get("FOMT_MIGRATE_KEEP") != "1"
            record_verdict(module, r["func"], "OK" if green else "GAGAL",
                           tail)
        if not green and os.environ.get("FOMT_MIGRATE_KEEP") != "1":
            _defer_revert()
        return out
    finally:
        _DEFER["active"] = False
        _DEFER["allowed"] = set()


def autopush_migrate(moved):
    """Commit + push hasil migrasi (tiap fungsi sudah compare HIJAU).

    Satu commit per pemanggilan, hanya stage file milik migrasi ini
    (src saja utk split; src/asm/lds utk legacy) — bukan draf worker atau
    artefak lain. Default MATI; commit + push ditangani manual per sesi.
    Set FOMT_AUTOPUSH=1 untuk mengaktifkan lagi."""
    if not moved or os.environ.get("FOMT_AUTOPUSH", "0") != "1":
        return False
    lock = REPO / "decomp" / "state" / "git.lock"
    lock.parent.mkdir(parents=True, exist_ok=True)
    with lock.open("a+") as fh:
        fcntl.flock(fh, fcntl.LOCK_EX)
        try:
            def git(*args):
                return subprocess.run(["git", "-C", str(REPO), *args],
                                      capture_output=True, text=True)
            if git("rev-parse", "--is-inside-work-tree").returncode != 0:
                return False
            paths = sorted({f for r in moved for f in r.get("files", [])})
            existing = [p for p in paths if (REPO / p).exists()]
            if not existing:
                return False
            git("add", "--", *existing)
            if git("diff", "--cached", "--quiet").returncode == 0:
                return False
            names = ", ".join(r["func"] for r in moved)
            msg = (f"decomp: migrate {names} "
                   f"({len(moved)} funcs, compare hijau)")
            c = git("commit", "-q", "-m", msg)
            if c.returncode != 0:
                print(f"autopush migrasi: commit gagal: "
                      f"{c.stderr.strip()[-200:]}")
                return False
            p = git("push", "-q")
            if p.returncode != 0:
                print(f"autopush migrasi: commit lokal OK, push gagal: "
                      f"{p.stderr.strip()[-160:]}")
                return False
            print(f"autopush migrasi: {msg}")
            return True
        finally:
            fcntl.flock(fh, fcntl.LOCK_UN)


_DECL_RE = re.compile(
    r"^\s*(?:extern\s+)?([A-Za-z_][\w \t\*]*?)\b([A-Za-z_]\w*)\s*"
    r"\(([^;{}]*)\)\s*[;{]")


def _decl_map(text):
    """Peta nama -> baris deklarasi/definisi fungsi (signature ringkas)."""
    out = {}
    for line in text.splitlines():
        clean = re.sub(r"/\*.*?\*/|//.*$", "", line).strip()
        m = _DECL_RE.match(clean)
        if not m:
            continue
        out.setdefault(m.group(2), " ".join(clean.split()))
    return out


def explain_one(module, func):
    """Cetak beda signature blok promoted vs deklarasi di src/ (dry-run).

    Dipakai saat gate menjawab `beda tanda tangan`: menunjukkan deklarasi
    lengkap kedua sisi + typedef yang dipakai, supaya penyamaan dilakukan
    sekali (codegen-netral), bukan trial-and-error build.
    """
    stem = module[:-2] if module.endswith(".s") else module
    pp = REPO / "decomp" / "promoted" / f"{stem}.cc"
    print(f"\n== {func} ({module})")
    print(f"   promoted: {pp.relative_to(REPO)}")
    try:
        block = extract_block(pp, func)
    except Exception as e:                      # noqa: BLE001 - pesan saja
        print(f"   [blok] tidak ditemukan: {e}")
        return
    body = split_marker_body(block)[1]
    blk = _decl_map(body)

    src_decls = {}
    for suf in ("", "_c", "_v", "_migrated"):
        for ext in ("cc", "c"):
            p = REPO / "src" / f"{stem}{suf}.{ext}"
            if p.exists():
                src_decls[p] = _decl_map(p.read_text(errors="ignore"))

    def _key(sig):
        return _norm_sig(sig).replace("i32", "s32")

    for name, sig in blk.items():
        hits = [(p, dm[name]) for p, dm in src_decls.items() if name in dm]
        if not hits:
            print(f"   [src-] {name}: belum ada | blok: {sig}")
            continue
        for p, s2 in hits:
            tag = "sama" if _key(sig) == _key(s2) else "BEDA"
            print(f"   [{tag}] {name}")
            print(f"       blok: {sig}")
            print(f"       src : {p.relative_to(REPO)}: {s2}")

    r = migrate_one(module, func, dry_run=True)
    status = "OK" if r["ok"] else ("SKIP" if r.get("skipped") else "GAGAL")
    print(f"   [gate {status}] {r.get('detail', '')}")


def main():
    ap = argparse.ArgumentParser(description="Migrasi aman 1 fungsi MATCH "
                                 "asm -> src per compare.")
    ap.add_argument("--module", action="append", default=None,
                    help="modul .s (default pilot: more_items.s, "
                    "sram_proxy_1.s)")
    ap.add_argument("--func", default=None, help="satu fungsi saja")
    ap.add_argument("--limit", type=int, default=None,
                    help="maks fungsi diproses")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--explain", action="store_true",
                    help="cetak beda signature blok vs src/ lalu berhenti")
    ap.add_argument("--no-baseline", action="store_true",
                    help="lewati cek compare baseline")
    ap.add_argument("--group", action="store_true",
                    help="migrasi SELURUH unit tertutup (closure rujukan "
                    "keras) dalam satu compare; wajib bila fungsi terikat "
                    "pool/label dengan tetangga grupnya")
    ap.add_argument("--unit-names", default=None,
                    help="daftar nama dipisah koma: paksa unit grup ini "
                    "(mis. chunk gabungan yang semua anggotanya MATCH)")
    args = ap.parse_args()

    modules = args.module or PILOT_MODULES
    plan = []
    for mod in modules:
        for name, _ in promoted_funcs(mod):
            if args.func and name != args.func:
                continue
            plan.append((mod, name))
    if args.limit is not None:
        plan = plan[: args.limit]
    if not plan:
        print("tidak ada kandidat (cek status promoted / nama fungsi).")
        if args.func and args.module:
            record_verdict(args.module, args.func, "TOLAK",
                           "tidak ada kandidat: status di shard bukan "
                           "promoted (butuh MATCH dulu)")
        return 2

    if args.explain:
        for mod, name in plan:
            explain_one(mod, name)
        return 0

    if not args.dry_run and not args.no_baseline:
        green, tail = run_compare()
        print(f"[baseline] compare {'HIJAU' if green else 'MERAH'}: {tail}")
        if not green:
            print("baseline merah — abort, tidak migrasi.")
            return 2

    moved, failed, dry, perm_skips = [], None, [], []
    last_stem = None
    for mod, name in plan:
        stem = mod[:-len(".s")] if mod.endswith(".s") else mod
        if stem != last_stem:
            # asm/*.s tak pernah ditulis jalur split (tulis hanya terjadi
            # di jalur legacy tak-split yg tak memakai cache ini), jadi
            # cukup invalidate 1x per modul, bukan per fungsi (hemat
            # ~1-4 dtk parse ulang per iterasi; terukur 20 dtk/5 fungsi).
            _analyze_stem.cache_clear()
            last_stem = stem
        print(f"== migrasi {name} ({mod}) ...")
        if args.group:
            results = migrate_group(
                mod, name, dry_run=args.dry_run,
                unit=parse_unit_names(args.unit_names) or None)
        else:
            results = [migrate_one(mod, name, dry_run=args.dry_run)]
        for r in results:
            status = "OK" if r["ok"] else (
                "SKIP" if r.get("skipped") else "GAGAL")
            print(f"   [{status}] {r['detail']}")
            if r.get("dry"):
                dry.append(r)
                continue
            if r["ok"]:
                moved.append(r)
            elif r.get("skipped"):
                if r.get("permanent"):
                    perm_skips.append(r)
                continue
            else:
                failed = r
                break
        if failed:
            break  # merah: revert sudah dilakukan, berhenti

    print("---- laporan ----")
    if dry:
        print("rencana (dry-run): " +
              ", ".join(f"{r['func']}({r['module']})" for r in dry))
        return 0
    print(f"pindah: {len(moved)} " +
          (", ".join(f"{r['func']}({r['module']})" for r in moved)
           if moved else "-"))
    if perm_skips:
        print(f"SKIP-permanen: {len(perm_skips)} " +
              ", ".join(f"{r['func']}({r['detail'][:80]})" for r in perm_skips))
    for r in moved:
        print(f"  HIJAU {r['func']}: {r['detail']}")
        print(f"    file: {', '.join(r['files'])}")
    if moved:
        autopush_migrate(moved)
    if failed:
        print(f"  MERAH {failed['func']} ({failed['module']}): "
              f"{failed['detail']} -> direvert, berhenti.")
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
