#include "src/game/envfx_snow.h"

const GeoLayout custombox_geo[] = {
	GEO_CULLING_RADIUS(20000),
	GEO_OPEN_NODE(),
		GEO_DISPLAY_LIST(LAYER_OPAQUE, custombox_InvisibleBoxCustom_mesh_layer_1),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
