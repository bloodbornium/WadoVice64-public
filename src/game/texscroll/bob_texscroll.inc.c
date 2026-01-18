#include "levels/bob/header.h"

#include "levels/bob/texscroll.inc.c"

#include "levels/bob/main_skybox/texscroll.inc.c"
#include "levels/bob/main_skybox_dl/texscroll.inc.c"
void scroll_textures_bob() {
	scroll_bob();
	scroll_bob_level_dl_main_skybox();
	scroll_bob_level_dl_main_skybox_dl();
}
