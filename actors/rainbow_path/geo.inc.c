#include "src/game/envfx_snow.h"

const GeoLayout rainbow_path_geo[] = {
	GEO_CULLING_RADIUS(30000),
	GEO_OPEN_NODE(),
		GEO_DISPLAY_LIST(LAYER_TRANSPARENT, rainbow_path_jumpsynth_mesh_layer_5),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
