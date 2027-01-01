    .section .rodata

	@ Pool teks kontes anjing + nama + UI (T1 tracker EKSTRAKSI-TEKS-EN):
	@ 852 blob 0xF9EAC..0x13ABB4 dari source
	@ assets/text/pool_080f9eb8.inc + charmap via script_str.py kind
	@ text_pool (satu bin build/assets/gTextPool080F9EB8.bin; fragmen
	@ generate assets/text/asm/pool_080f9eb8.inc). Verifikasi byte:
	@ manifest text_pool rom-exact.
	.ifdef PROFILE_MOD
	.include "assets/text/asm/mod_pool_080f9eb8.inc"
	.else
	.include "assets/text/asm/pool_080f9eb8.inc"
	.endif
