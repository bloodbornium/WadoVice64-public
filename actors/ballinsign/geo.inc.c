#include "src/game/envfx_snow.h"

const GeoLayout ballinsign_geo[] = {
	GEO_NODE_START(),
	GEO_OPEN_NODE(),
		GEO_DISPLAY_LIST(LAYER_OPAQUE, ballinsign_przewrot_star_mesh_layer_1),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
