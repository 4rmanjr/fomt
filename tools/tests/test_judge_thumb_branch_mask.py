"""Regresi ber-byte: mask relokasi cabang Thumb 2 byte (JUMP8/JUMP11).

`_mask_for_compare()` dulu menyerahkan type 102/103 ke mask default
decompnet (4 byte). Untuk `__umodsi3` (0x080D0F4E, 18 B) tiga cabang
JUMP8 memakai 12 byte, sehingga byte 16..17 (`bx lr`) ikut dinolkan.
`depad()` lalu memotong nol ekor dan ref 18 B terbaca 14 B:

    len 14 vs ref 18 [1extra,1operand,5different @| bpl ...]

Tes di bawah membandingkan **byte hasil mask**, bukan boolean: hanya byte
imm (bit 0..7 / 0..10) yang boleh nol; opcode dan instruksi sesudahnya
wajib utuh.
"""

import pathlib
import sys
import unittest

ROOT = pathlib.Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "decomp"))
sys.path.insert(0, str(ROOT / "tools" / "decompnet"))

import run  # noqa: E402
from decompnet.elfobj import FunctionObj, Reloc  # noqa: E402

ROM = (ROOT / "baserom.gba").read_bytes()
ADDR = 0x080D0F4E  # __umodsi3


def rom(addr, n):
    off = addr - 0x08000000
    return bytes(ROM[off : off + n])


class ThumbBranchMaskTest(unittest.TestCase):
    def test_jump8_hanya_nolkan_imm8(self):
        """20 B objek (18 B fungsi + pad `c0 46`): mask wajib tetap 20 B."""
        code = rom(ADDR, 18) + b"\xc0\x46"
        rels = [
            Reloc(4, 103, "__modsi3", 0),
            Reloc(8, 103, "func_080D0EC0", 0),
            Reloc(14, 103, "sub_080D0F60", 0),
        ]
        f = FunctionObj("__umodsi3", "arm", False, code, rels)
        got = run._mask_for_compare(f, code)
        want = bytearray(code)
        want[4] = want[8] = want[14] = 0
        self.assertEqual(got, bytes(want))
        # byte opcode/ekor tidak boleh ikut hilang
        self.assertEqual(got[5], 0xD5)
        self.assertEqual(got[16:], b"\x70\x47\xc0\x46")
        # panjang normalisasi tetap 18 setelah pad dibuang
        self.assertEqual(len(run.depad(got)), 18)
        self.assertEqual(run.depad(got), bytes(want[:18]))

    def test_mask_lama_memotong_ekor_jadi_14(self):
        """Mask default 4 byte (perilaku lama) memakan `bx lr` -> 14 B."""
        from decompnet.elfobj import mask_relocs
        code = rom(ADDR, 18) + b"\xc0\x46"
        rels = [
            Reloc(4, 103, "__modsi3", 0),
            Reloc(8, 103, "func_080D0EC0", 0),
            Reloc(14, 103, "sub_080D0F60", 0),
        ]
        old = mask_relocs(code, rels, "arm", False)
        self.assertEqual(len(run.depad(old)), 14)

    def test_jump11_pertahankan_opcode_b(self):
        """`b` (0xE7F8): hanya imm11 (0x07FF) yang dinolkan -> 0xE000."""
        code = b"\xf8\xe7"
        f = FunctionObj("b", "arm", False, code, [Reloc(0, 102, "target", 0)])
        self.assertEqual(run._mask_for_compare(f, code), b"\x00\xe0")


if __name__ == "__main__":
    unittest.main()
