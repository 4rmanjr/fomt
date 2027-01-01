    .section .rodata

	@ Pool teks menu/musim (T3 tracker EKSTRAKSI-TEKS-EN): 85 blob
	@ 0xF04E4..0xF1A80 dari source assets/text/pool_080f0348.inc +
	@ charmap via script_str.py kind text_pool (satu bin
	@ build/assets/gTextPool080F0348.bin; fragmen generate
	@ assets/text/asm/pool_080f0348.inc). Verifikasi byte: manifest
	@ text_pool rom-exact.
	.ifdef PROFILE_MOD
	.include "assets/text/asm/mod_pool_080f0348.inc"
	.else
	.include "assets/text/asm/pool_080f0348.inc"
	.endif
