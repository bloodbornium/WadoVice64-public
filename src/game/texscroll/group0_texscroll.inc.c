#include "actors/group0.h"
#include "actors/gp_star/texscroll.inc.c"
#include "actors/reflektor/texscroll.inc.c"
#include "actors/game_ender/texscroll.inc.c"
void scroll_textures_group0() {
		scroll_actor_geo_gp_star();
	scroll_actor_geo_reflektor();
	scroll_actor_geo_game_ender();
}
