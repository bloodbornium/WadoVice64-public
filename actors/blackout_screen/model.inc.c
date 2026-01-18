Vtx blackout_screen_BlackoutShape_mesh_vtx_cull[8] = {
	{{ {-202, -148, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-202, -148, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-202, 513, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-202, 513, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {548, -148, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {548, -148, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {548, 513, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {548, 513, 193}, 0, {0, 0}, {0, 0, 0, 0} }},
};

Vtx blackout_screen_BlackoutShape_mesh_vtx_0[4] = {
	{{ {548, -148, 193}, 0, {2635, 4800}, {255, 255, 255, 0} }},
	{{ {548, 513, 193}, 0, {2635, -3435}, {255, 255, 255, 0} }},
	{{ {-202, 513, 193}, 0, {-1521, -3435}, {122, 122, 122, 0} }},
	{{ {-202, -148, 193}, 0, {-1521, 4800}, {210, 210, 210, 0} }},
};

Gfx blackout_screen_BlackoutShape_mesh_tri_0[] = {
	gsSPVertex(blackout_screen_BlackoutShape_mesh_vtx_0 + 0, 4, 0),
	gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
	gsSPEndDisplayList(),
};

Gfx mat_blackout_screen_blackout_layer5[] = {
	gsSPGeometryMode(G_LIGHTING, 0),
	gsDPPipeSync(),
	gsDPSetCombineLERP(0, 0, 0, ENVIRONMENT, PRIMITIVE, 0, ENVIRONMENT, 0, 0, 0, 0, ENVIRONMENT, PRIMITIVE, 0, ENVIRONMENT, 0),
	gsDPSetAlphaDither(G_AD_NOISE),
	gsDPSetRenderMode(GBL_c1(G_BL_CLR_IN, G_BL_A_IN, G_BL_CLR_MEM, G_BL_1MA) | GBL_c2(G_BL_CLR_IN, G_BL_A_IN, G_BL_CLR_MEM, G_BL_1MA), AA_EN | IM_RD | CLR_ON_CVG | CVG_DST_WRAP | ZMODE_XLU | FORCE_BL),
	gsSPTexture(65535, 65535, 0, 0, 1),
	gsDPSetPrimColor(0, 0, 255, 255, 255, 150),
	gsDPSetEnvColor(0, 0, 0, 255),
	gsSPEndDisplayList(),
};

Gfx mat_revert_blackout_screen_blackout_layer5[] = {
	gsSPGeometryMode(0, G_LIGHTING),
	gsDPPipeSync(),
	gsDPSetAlphaDither(G_AD_DISABLE),
	gsDPSetRenderMode(G_RM_AA_ZB_XLU_SURF, G_RM_AA_ZB_XLU_SURF2),
	gsSPEndDisplayList(),
};

Gfx blackout_screen_BlackoutShape_mesh[] = {
	gsSPClearGeometryMode(G_LIGHTING),
	gsSPVertex(blackout_screen_BlackoutShape_mesh_vtx_cull + 0, 8, 0),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPCullDisplayList(0, 7),
	gsSPDisplayList(mat_blackout_screen_blackout_layer5),
	gsSPDisplayList(blackout_screen_BlackoutShape_mesh_tri_0),
	gsSPDisplayList(mat_revert_blackout_screen_blackout_layer5),
	gsDPPipeSync(),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPClearGeometryMode(G_TEXTURE_GEN),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
	gsSPTexture(65535, 65535, 0, 0, 0),
	gsSPEndDisplayList(),
};

