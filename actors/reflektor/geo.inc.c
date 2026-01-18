#include "src/game/envfx_snow.h"

const GeoLayout reflektor_geo[] = {
	GEO_CULLING_RADIUS(30000),
	GEO_OPEN_NODE(),
		GEO_DISPLAY_LIST(LAYER_OPAQUE, reflektor_Reflector_mesh_layer_1),
		GEO_DISPLAY_LIST(LAYER_TRANSPARENT, reflektor_Reflector_mesh_layer_5),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
