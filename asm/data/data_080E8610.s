    .section .rodata

	.global init_array
init_array:
	.word 0, 0, 0, 0

	@ Pool teks new-game/save (T2 tracker EKSTRAKSI-TEKS-EN): 48 blob
	@ 0xE8620..0xE95CC dari source assets/text/pool_new_game.inc +
	@ charmap via script_str.py kind text_pool (satu bin
	@ build/assets/gTextPool080E8610.bin; fragmen generate
	@ assets/text/asm/pool_new_game.inc). Verifikasi byte: manifest
	@ text_pool rom-exact (sha256 7976d6b6... atas slice ROM).
	.ifdef PROFILE_MOD
	.include "assets/text/asm/mod_pool_new_game.inc"
	.else
	.include "assets/text/asm/pool_new_game.inc"
	.endif