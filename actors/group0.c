#include <ultra64.h>
#include "sm64.h"
#include "surface_terrains.h"
#include "geo_commands.h"

#include "make_const_nonconst.h"

// Note: This bin does not use bin IDs, unlike the other segmented bins.
#include "mario/model.inc.c"

#include "bubble/model.inc.c"

#include "walk_smoke/model.inc.c"

#include "burn_smoke/model.inc.c"

#include "small_water_splash/model.inc.c"

#include "water_wave/model.inc.c"

#include "sparkle/model.inc.c"

#include "water_splash/model.inc.c"

#include "white_particle_small/model.inc.c"

#include "sparkle_animation/model.inc.c"

#ifdef S2DEX_TEXT_ENGINE
#include "src/s2d_engine/s2d_config.h"
#include FONT_C_FILE
#endif

#include "left_hand_wing_cap_armature/collision.inc.c"
#include "left_hand_open_armature/collision.inc.c"
#include "Sphere/collision.inc.c"
#include "Sphere/model.inc.c"
#include "armature_002_switch_option_002/collision.inc.c"
#include "right_hand_open_armature/collision.inc.c"
#include "left_hand_peace_armature/collision.inc.c"
#include "mario/collision.inc.c"
#include "left_hand_cap_armature/collision.inc.c"
#include "skinned/collision.inc.c"
#include "skinned/model.inc.c"

#include "rainbowswitch/collision.inc.c"
#include "rainbowswitch/model.inc.c"
#include "rainbow_path/collision.inc.c"
#include "rainbow_path/model.inc.c"
#include "sign1/collision.inc.c"
#include "sign1/model.inc.c"
#include "sign2/collision.inc.c"
#include "sign2/model.inc.c"
#include "sign3/collision.inc.c"
#include "sign3/model.inc.c"
#include "ballin/collision.inc.c"
#include "ballin/model.inc.c"
#include "ballinsign/collision.inc.c"
#include "ballinsign/model.inc.c"
#include "gp_star/collision.inc.c"
#include "gp_star/model.inc.c"
#include "parasol/collision.inc.c"
#include "parasol/model.inc.c"
#include "custombox/collision.inc.c"
#include "custombox/model.inc.c"
#include "youspinmeround/collision.inc.c"
#include "youspinmeround/model.inc.c"
#include "goomba/collision.inc.c"
#include "goomba/model.inc.c"


#include "vadovicesign1/collision.inc.c"
#include "vadovicesign1/model.inc.c"
#include "vadovicesign2/collision.inc.c"
#include "vadovicesign2/model.inc.c"
#include "reflektor/collision.inc.c"
#include "reflektor/model.inc.c"
#include "corpsign/collision.inc.c"
#include "corpsign/model.inc.c"
#include "car/collision.inc.c"
#include "car/model.inc.c"
#include "game_ender/collision.inc.c"
#include "game_ender/model.inc.c"
#include "title_screen/model.inc.c"
#include "wadovice_screen/model.inc.c"
#include "shadescreen/model.inc.c"
#include "wadovice_screen1/model.inc.c"
#include "wadovice_screen2/model.inc.c"
#include "wadovice_screen3/model.inc.c"
#include "wadovice_screen4/model.inc.c"
#include "blackout_screen/model.inc.c"