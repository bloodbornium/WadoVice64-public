#include "src/game/envfx_snow.h"

const GeoLayout car_geo[] = {
	GEO_NODE_START(),
	GEO_OPEN_NODE(),
		GEO_DISPLAY_LIST(LAYER_OPAQUE, car_Cube_002_mesh_layer_1),
		GEO_DISPLAY_LIST(LAYER_ALPHA, car_Cube_002_mesh_layer_4),
		GEO_DISPLAY_LIST(LAYER_TRANSPARENT, car_Cube_002_mesh_layer_5),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
