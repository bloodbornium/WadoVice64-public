#include <ultra64.h>
#include "sm64.h"
#include "behavior_data.h"
#include "model_ids.h"
#include "seq_ids.h"
#include "dialog_ids.h"
#include "segment_symbols.h"
#include "level_commands.h"

#include "game/level_update.h"

#include "levels/scripts.h"

#include "actors/common1.h"
#include "make_const_nonconst.h"
#include "levels/pss/header.h"

/* Fast64 begin persistent block [scripts] */
/* Fast64 end persistent block [scripts] */

const LevelScript level_pss_entry[] = {
	INIT_LEVEL(),
	LOAD_YAY0(0x07, _pss_segment_7SegmentRomStart, _pss_segment_7SegmentRomEnd), 
	LOAD_YAY0_TEXTURE(0x09, _mountain_yay0SegmentRomStart, _mountain_yay0SegmentRomEnd), 
	LOAD_YAY0(0x05, _group8_yay0SegmentRomStart, _group8_yay0SegmentRomEnd), 
	LOAD_RAW(0x0C, _group8_geoSegmentRomStart, _group8_geoSegmentRomEnd), 
	LOAD_YAY0(0x08, _common0_yay0SegmentRomStart, _common0_yay0SegmentRomEnd), 
	LOAD_RAW(0x0F, _common0_geoSegmentRomStart, _common0_geoSegmentRomEnd), 
	LOAD_YAY0(0xa, _water_skybox_yay0SegmentRomStart, _water_skybox_yay0SegmentRomEnd), 
	ALLOC_LEVEL_POOL(),
	MARIO(MODEL_MARIO, 0x00000001, bhvMario), 
	JUMP_LINK(script_func_global_1), 
	JUMP_LINK(script_func_global_9), 
	/* Fast64 begin persistent block [level commands] */
	/* Fast64 end persistent block [level commands] */

	AREA(1, pss_area_1),
		WARP_NODE(0x0A, LEVEL_PSS, 0x01, 0x0A, WARP_NO_CHECKPOINT),
		WARP_NODE(0xF0, LEVEL_CASTLE, 0x01, 0x32, WARP_NO_CHECKPOINT),
		WARP_NODE(0xF1, LEVEL_CASTLE, 0x01, 0x64, WARP_NO_CHECKPOINT),
		WARP_NODE(0x99, LEVEL_BOB, 0x01, 0x0A, WARP_NO_CHECKPOINT),
		MARIO_POS(0x01, 0, 0, 284, 0),
		OBJECT(MODEL_NONE, 0, 284, 0, 0, 0, 0, (0x0A << 16), bhvSpinAirborneWarp),
		OBJECT(MODEL_NONE, 1484, 105, -180, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_NONE, 1484, 105, -184, 0, 0, 0, (17 << 24) | (2 << 16), bhvCoinFormation),
		OBJECT(MODEL_STAR, -1924, 105, -180, 0, 0, 0, (17 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -348, 0, 0, 0, (18 << 24) | (1 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -538, 0, 0, 0, (19 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -707, 0, 0, 0, (20 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -897, 0, 0, 0, (21 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -1062, 0, 0, 0, (22 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -1230, 0, 0, 0, (23 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -2030, 0, 0, 0, (7 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -2229, 0, 0, 0, (8 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -2437, 0, 0, 0, (9 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -2654, 0, 0, 0, (10 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -2853, 0, 0, 0, (11 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -3016, 0, 0, 0, (12 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -3180, 0, 0, 0, (13 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -3396, 0, 0, 0, (14 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -3600, 0, 0, 0, (15 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -3780, 0, 0, 0, (16 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -1924, 105, -1395, 0, 0, 0, (24 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -1395, 0, 0, 0, (25 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -1199, 0, 0, 0, (26 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -1038, 0, 0, 0, (27 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -878, 0, 0, 0, (28 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -680, 0, 0, 0, (29 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -522, 0, 0, 0, (30 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_STAR, -2174, 105, -346, 0, 0, 0, (31 << 24) | (0 << 16), bhvStar),
		OBJECT(MODEL_RED_COIN, -916, 7, -38, 0, 0, 0, (0 << 16), bhvToadMessage),
		OBJECT(MODEL_YELLOW_COIN, -16, 0, -909, 0, 0, 0, (0x99 << 16), bhvWarp),
		TERRAIN(pss_area_1_collision),
		MACRO_OBJECTS(pss_area_1_macro_objs),
		SET_BACKGROUND_MUSIC(0x00, SEQ_LEVEL_SYNTHWAVE),
		TERRAIN_TYPE(TERRAIN_GRASS),
		/* Fast64 begin persistent block [area commands] */
		/* Fast64 end persistent block [area commands] */
	END_AREA(),
	FREE_LEVEL_POOL(),
	MARIO_POS(0x01, 0, 0, 284, 0),
	CALL(0, lvl_init_or_update),
	CALL_LOOP(1, lvl_init_or_update),
	CLEAR_LEVEL(),
	SLEEP_BEFORE_EXIT(1),
	EXIT(),
};