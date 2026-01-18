#include "src/game/envfx_snow.h"

const GeoLayout gp_star_geo[] = {
	GEO_NODE_START(),
	GEO_OPEN_NODE(),
		GEO_DISPLAY_LIST(LAYER_TRANSPARENT, gp_star_Gp_Star_mesh_layer_5),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
