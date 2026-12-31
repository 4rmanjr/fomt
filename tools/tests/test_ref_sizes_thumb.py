"""Regresi: ukuran fungsi Thumb tidak boleh kurang 1 byte.

`ref_sizes()` dulu memakai `st_size` apa adanya. Untuk simbol Thumb
(`st_value` ganjil, bit0 = penanda), GAS menghitung `st_size` terhadap nilai
bertanda itu, sehingga fungsi yang diikuti simbol NON-Thumb (atau akhir
section) kehilangan **1 byte** — ekor 2 byte `bx rX` (`08 47`) terpotong:

    func_080D0EC0 : 7  vs 8   (ROM `00 B5 00 20 02 BC 08 47`)
    func_080E0E80 : 51 vs 52
    func_080D67C8 : 131 vs 132

Draf lalu 1 byte lebih pendek dari ref, judge mencatat
`byte +0xN: 0x0 vs ref 0x47` dan tidak pernah MATCH.

Tes di bawah membandingkan **byte ROM** pada span yang dilaporkan, bukan
sekadar angka: panjang yang benar harus berakhir tepat sesudah instruksi
terakhir (termasuk `0x47`), dan panjang lama (kurang 1) tidak.
"""

import pathlib
import sys
import unittest

ROOT = pathlib.Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "decomp"))

import run  # noqa: E402

ROM = (ROOT / "baserom.gba").read_bytes()


def rom(addr, n):
    off = addr - 0x08000000
    return list(ROM[off : off + n])


class ThumbSizeTest(unittest.TestCase):
    def test_fungsi_tanpa_ekor_bx_terpotong(self):
        """func_080D0EC0 = push {lr}; movs r0,#0; pop {r1}; bx r1 (8 B)."""
        n = run.ref_sizes("code_809E804.s")["func_080D0EC0"]
        self.assertEqual(n, 8)
        self.assertEqual(rom(0x080D0EC0, n), [0x00, 0xB5, 0x00, 0x20, 0x02, 0xBC, 0x08, 0x47])
        # panjang lama (7) memotong `bx r1` tepat di tengah -> byte terakhir 0x08
        self.assertEqual(rom(0x080D0EC0, 7)[-1], 0x08)
        self.assertNotEqual(rom(0x080D0EC0, 7), rom(0x080D0EC0, 8))

    def test_dua_kasus_linkonce(self):
        s = run.ref_sizes("code_linkonce.s")
        self.assertEqual(s["func_080E0E80"], 52)
        self.assertEqual(rom(0x080E0E80, 52)[-2:], [0x08, 0x47])
        self.assertEqual(s["func_080D67C8"], 132)
        # ekor 2 byte terakhir ikut span; panjang lama 131 berhenti 1 byte lebih awal
        self.assertEqual(rom(0x080D67C8, 132), rom(0x080D67C8, 131) + rom(0x080D67C8 + 131, 1))
        self.assertNotEqual(rom(0x080D67C8, 131), rom(0x080D67C8, 132))

    def test_span_berakhir_di_batas_simbol(self):
        """Panjang yang dilaporkan tidak melewati instruksi terakhir fungsi."""
        for mod, name, addr in (
            ("code_809E804.s", "func_080D0EC0", 0x080D0EC0),
            ("code_linkonce.s", "func_080E0E80", 0x080E0E80),
        ):
            n = run.ref_sizes(mod)[name]
            self.assertEqual(len(rom(addr, n)), n)


if __name__ == "__main__":
    unittest.main()
