#!/usr/bin/env python3
"""Relokasi pointer teks pool setelah overlay bahasa mengubah panjang string.

Overlay terjemahan boleh mengubah panjang string, sehingga alamat string di
dalam ROM bergeser. Script ini memetakan alamat lama (sumber EN) ke alamat
baru (overlay `assets/text/id/pool_*.inc`) lalu memperbarui seluruh pointer
32-bit yang menunjuk alamat lama di ROM profil mod.
"""
import argparse
import re
import struct
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO / "tools" / "assets"))
import script_str  # noqa: E402

BLOB = re.compile(r'^@ blob .* off=0x([0-9A-Fa-f]+) size=(\d+)$')
STR = re.compile(r'^\s*\.string "(.*)"\s*$')


def read_blobs(path):
    blobs = []
    cur = None
    for line in path.read_text().splitlines():
        m = BLOB.match(line)
        if m:
            cur = {"off": int(m.group(1), 16), "entries": []}
            blobs.append(cur)
        elif cur is not None:
            m = STR.match(line)
            if m:
                cur["entries"].append(("str", m.group(1)))
            elif line.startswith("@ hex:"):
                cur["entries"].append(("hex", line.split(":", 1)[1].strip()))
    return blobs


def string_addresses(blobs, charmap):
    out = []
    for blob in blobs:
        pos = 0
        for kind, text in blob["entries"]:
            if kind == "str":
                if text:
                    out.append((0x08000000 + blob["off"] + pos, text))
                pos += len(script_str.text_to_bytes(text, charmap)) + 1
            else:
                pos += len(bytes.fromhex(text))
    return out


def validate_lang(lang):
    """Pastikan overlay pool untuk `lang` ada; tolak bahasa tak didukung."""
    if lang == "en":
        return
    if not re.fullmatch(r"[a-z0-9][a-z0-9_-]*", lang or ""):
        raise SystemExit(f"pool_reloc: kode bahasa tidak valid: {lang!r}")
    overlay_dir = REPO / "assets" / "text" / lang
    if not overlay_dir.is_dir() or not any(overlay_dir.glob("pool_*.inc")):
        raise SystemExit(
            f"pool_reloc: bahasa {lang!r} tidak didukung "
            f"(overlay pool tidak ada di {overlay_dir})")


def relocation_map(charmap, lang="id"):
    mapping = {}
    if lang == "en":
        return mapping
    for en in sorted((REPO / "assets" / "text").glob("pool_*.inc")):
        idp = REPO / "assets" / "text" / lang / en.name
        if not idp.exists():
            continue
        old = string_addresses(read_blobs(en), charmap)
        new = string_addresses(read_blobs(idp), charmap)
        if len(old) != len(new):
            raise SystemExit(f"{en.name}: jumlah string berbeda {len(old)} != {len(new)}")
        for (oa, _ot), (na, _nt) in zip(old, new):
            if oa != na:
                mapping[oa] = na
    return mapping


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--rom", required=True)
    ap.add_argument("--lang", default="en")
    args = ap.parse_args(argv)
    if args.lang == "en":
        print("pool_reloc: lang en, tidak ada relokasi")
        return 0
    validate_lang(args.lang)
    charmap = script_str.load_charmap(REPO / "assets" / "text" / "charmap.txt")
    mapping = relocation_map(charmap, args.lang)
    path = Path(args.rom)
    data = bytearray(path.read_bytes())
    changes = 0
    for off in range(0, len(data) - 3, 4):
        addr = struct.unpack_from("<I", data, off)[0]
        new = mapping.get(addr)
        if new is not None:
            struct.pack_into("<I", data, off, new)
            changes += 1
    path.write_bytes(data)
    print(f"pool_reloc: {changes} pointer di-relokasi "
          f"({len(mapping)} string bergeser, lang={args.lang})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
