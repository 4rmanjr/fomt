	.section .mod_scripts,"a",%progbits

	@ PROFIL=mod: script yang berubah ukuran direlokasi ke sini.
	@ Dihasilkan `script_str.py gen-mod-asm` (mod_reloc.inc) — jangan sunting tangan.
	.include "assets/text/asm/mod_reloc.inc"
