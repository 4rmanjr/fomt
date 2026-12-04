"""Regresi ber-byte: relokasi di luar jendela byte + ekor pool chunk.

Dua akar penolakan kelas `reloc [...] vs ref [...]` (23 entri):

1. `diff_note()` membandingkan SEMUA relokasi ref, termasuk yang ber-offset
   `>= len(kandidat)` — kata literal-pool milik ekor data-join yang sudah
   dipotong dari `rb`. Entri jadi DIFF walau byte identik:
   `func_08013F88`: ref mencantumkan `(164, 2, 'vtable_unk_080E5E74')` dan
   `(168, 2, ...)` padahal `ref_len` 164.

2. Chunk asm bisa lebih panjang dari `ref_len` (pool terakhir SESUDAH simbol).
   Chunk di-omit utuh dari asm, jadi byte ekor itu wajib ikut disisipkan —
   `migrate.extend_faithful_body()` menambahkan byte ROM tsb.

Tes membandingkan **byte**, bukan boolean: byte hasil ekstensi harus sama
persis dengan ROM pada span penuh chunk.
"""

import pathlib
import sys
import unittest

ROOT = pathlib.Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "decomp"))

import migrate  # noqa: E402
import run  # noqa: E402

ROM = (ROOT / "baserom.gba").read_bytes()


def rom(addr, n):
    off = addr - 0x08000000
    return list(ROM[off : off + n])


class _Rel:
    __slots__ = ("offset", "type", "symbol")

    def __init__(self, offset, type_, symbol):
        self.offset, self.type, self.symbol = offset, type_, symbol


class RelocWindowTest(unittest.TestCase):
    def test_relokasi_di_luar_jendela_diabaikan(self):
        rels = [
            _Rel(22, 10, "__builtin_new"),
            _Rel(118, 10, "_call_via_r2"),
            _Rel(164, 2, "vtable_unk_080E5E74"),
            _Rel(168, 2, "vtable_unk_080E5C64"),
        ]
        self.assertEqual(
            run.relocs_within(rels, 164),
            [(22, 10, "__builtin_new"), (118, 10, "_call_via_r2")],
        )

    def test_relokasi_tepat_di_batas_tidak_masuk(self):
        self.assertEqual(run.relocs_within([_Rel(4, 2, "x")], 4), [])

    def test_jendela_sama_dgn_panjang_kandidat(self):
        rels = [_Rel(0, 2, "a"), _Rel(3, 10, "b")]
        self.assertEqual(run.relocs_within(rels, 4), [(0, 2, "a"), (3, 10, "b")])


class ExtendChunkTailTest(unittest.TestCase):
    """func_08013F88: chunk 172 B, `ref_len` 164 B, pool 8 B di ekor."""

    ADDR = 0x08013F88

    def test_ekor_pool_mengikuti_rom(self):
        n_ref = run.ref_sizes("game_state.s")["func_08013F88"]
        self.assertEqual(n_ref, 164)
        chunk = migrate.asm_chunk_size("game_state", "func_08013F88")
        self.assertEqual(chunk, 172)
        head2 = rom(self.ADDR, 2)
        body = (
            "__attribute__((naked)) void f(void) {\n"
            "    __asm__ volatile (\n"
            '        ".syntax unified\\n"\n'
            '        ".byte ' + ", ".join(f"0x{b:02X}" for b in head2) + '\\n"\n'
            '        ".syntax divided\\n"\n'
            '        : : : "memory");\n'
            "}\n"
        )
        extra = rom(self.ADDR + 2, chunk - 2)
        out = migrate.extend_faithful_body(body, extra)
        # byte hasil ekstensi = ROM penuh pada span chunk
        got = []
        for line in out.splitlines():
            s = line.strip()
            if s.startswith('".byte') and s.endswith('\\n"'):
                got += [int(v, 16) for v in
                        __import__("re").findall(r"0x([0-9A-Fa-f]{2})", s)]
        self.assertEqual(got, rom(self.ADDR, chunk))
        self.assertEqual(migrate_body(out), chunk)

    def test_tanpa_ekor_tidak_mengubah_badan(self):
        body = '    __asm__ volatile (\n        ".byte 0x00\\n"\n'
        self.assertEqual(migrate.extend_faithful_body(body, b""), body)


def migrate_body(body):
    """Panjang byte badan (pakai penghitung yang sama dgn tooling)."""
    return migrate.body_byte_len(body)


if __name__ == "__main__":
    unittest.main()
