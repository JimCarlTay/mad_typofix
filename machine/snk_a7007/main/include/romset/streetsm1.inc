CURSOR_CHAR		equ $27
CURSOR_CLEAR_CHAR	equ ' '

CHAR_DASH		equ $2d
CHAR_HEADER_DASH	equ $2d

SOUND_NUM_SUCCESS	equ $63
SOUND_NUM_BIT_ZERO	equ $c2
SOUND_NUM_BIT_ONE	equ $c3

; screen init
	macro RS_SI_PALETTE_SETUP
		move.w	#PALETTE_TEXT_COLOR, TILE_PALETTE_BASE + $2
	endm

; sprite debug setup
	macro RS_SD_SETUP
		; highlight for mw
		move.w	#$f00, TILE_PALETTE_BASE + PALETTE_ENTRY_SIZE + $2

		; init data
		move.l	#$ff0a09b0, r_mw_buffer
		move.l	#$ff081559, r_mw_buffer + 4
	endm

; sprite viewer
RS_SV_SPRITE_NUM	equ $1559
RS_SV_SPRITE_NUM_MASK	equ $3fff
RS_SV_SPRITE_POS_X	equ $70
RS_SV_SPRITE_POS_Y	equ $190
	macro RS_SV_PALETTE_DATA
		dc.w	$0000, $0540, $4654, $0864, $7a74, $4344, $3555, $7888
		dc.w	$1565, $6677, $4899, $0020, $0000, $0330, $1038, $0000
	endm

; tile viewer
RS_TV_TILE_OFFSET_MASK	equ $7ff
	macro RS_TV_PALETTE_DATA
		dc.w	$0000, $0876, $5864, $3743, $4500, $0000, $7fff, $4540
		dc.w	$0555, $7fff, $7fff, $0e00, $7444, $7333, $0800, $0600
	endm
