#!/usr/bin/env python3
"""Paksa sh_addralign 2 untuk section src yang mulai di alamat 2-mod-4.

GAS `.align` hanya MENAIKKAN alignment section; tak ada directive untuk
menurunkannya. Bila badan fungsi dari `src/` memuat `.align 2` (mis. pool
atau penutup section), objek hasilnya tetap `sh_addralign` 4 walau header
section sudah `.align 1, 0`. Untuk section yang alamatnya 2-mod-4 itu salah:
linker membulatkan posisi section ke 4 -> menyisipkan 2 byte dan SELURUH ROM
bergeser (`sub_08031E0A` 0x08031e0a -> 0x08031e0c, `sizes 8388608 vs
8388612`, `ndiff 5.841.044`).

Karena tak bisa diturunkan lewat `.s` (tanpa mengubah arti `.align` di section
lain yang memang butuh filler nol), alignment diturunkan PASCACOMPILE dengan
`objcopy --set-section-alignment <sec>=2` — hanya untuk section yang
ditandai `DECOMP-TAIL` di `src/` (penanda yang sama dengan pemilahan ekor),
supaya build yang sudah benar tak ikut tersentuh.

Pemakaian: lower_section_align.py <objek.o> [--objcopy <tool>]
"""

import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
TAIL_RE = re.compile(r"DECOMP-TAIL\s+(\.[\w.]+)")
ADDR_RE = re.compile(r"\.([0-9A-Fa-f]{8})$")


def tail_sections() -> set:
    names = set()
    for pat in ("*.cc", "*.c"):
        for q in (REPO / "src").glob(pat):
            try:
                names.update(TAIL_RE.findall(q.read_text(errors="replace")))
            except OSError:
                continue
    return names


def main(argv):
    if not argv:
        print(__doc__)
        return 2
    obj = Path(argv[0])
    objcopy = "arm-none-eabi-objcopy"
    if "--objcopy" in argv:
        objcopy = argv[argv.index("--objcopy") + 1]
    wanted = tail_sections()
    if not wanted or not obj.is_file():
        return 0
    out = subprocess.run(["arm-none-eabi-objdump", "-h", str(obj)],
                         capture_output=True, text=True)
    if out.returncode != 0:
        print(out.stderr, file=sys.stderr)
        return 1
    args = []
    for line in out.stdout.splitlines():
        f = line.split()
        if len(f) < 7 or not f[1].startswith("."):
            continue
        name = f[1]
        addr = ADDR_RE.search(name)
        if name not in wanted or not addr:
            continue
        if int(addr.group(1), 16) % 4 != 2:
            continue
        args += ["--set-section-alignment", f"{name}=2"]
    if not args:
        return 0
    tmp = obj.with_suffix(obj.suffix + ".aligntmp")
    r = subprocess.run([objcopy, *args, str(obj), str(tmp)],
                       capture_output=True, text=True)
    if r.returncode != 0:
        tmp.unlink(missing_ok=True)
        print(r.stderr, file=sys.stderr)
        return 1
    tmp.replace(obj)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
