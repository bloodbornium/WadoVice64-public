Vtx shadescreen_Cube_001_mesh_vtx_cull[8] = {
	{{ {-82, 100, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-82, 100, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-82, 306, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-82, 306, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {381, 100, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {381, 100, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {381, 306, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {381, 306, 257}, 0, {0, 0}, {0, 0, 0, 0} }},
};

Vtx shadescreen_Cube_001_mesh_vtx_0[4] = {
	{{ {381, 100, 257}, 0, {496, 492}, {0, 0, 127, 255} }},
	{{ {381, 306, 257}, 0, {496, 364}, {0, 0, 127, 255} }},
	{{ {-82, 306, 257}, 0, {368, 364}, {0, 0, 127, 255} }},
	{{ {-82, 100, 257}, 0, {368, 492}, {0, 0, 127, 255} }},
};

Gfx shadescreen_Cube_001_mesh_tri_0[] = {
	gsSPVertex(shadescreen_Cube_001_mesh_vtx_0 + 0, 4, 0),
	gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
	gsSPEndDisplayList(),
};

Gfx mat_shadescreen_blackout[] = {
	gsDPPipeSync(),
	gsDPSetCombineLERP(0, 0, 0, ENVIRONMENT, 0, 0, 0, ENVIRONMENT, 0, 0, 0, ENVIRONMENT, 0, 0, 0, ENVIRONMENT),
	gsDPSetAlphaDither(G_AD_NOISE),
	gsSPTexture(65535, 65535, 0, 0, 1),
	gsDPSetEnvColor(0, 0, 0, 124),
	gsSPEndDisplayList(),
};

Gfx mat_revert_shadescreen_blackout[] = {
	gsDPPipeSync(),
	gsDPSetAlphaDither(G_AD_DISABLE),
	gsSPEndDisplayList(),
};

Gfx shadescreen_Cube_001_mesh[] = {
	gsSPClearGeometryMode(G_LIGHTING),
	gsSPVertex(shadescreen_Cube_001_mesh_vtx_cull + 0, 8, 0),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPCullDisplayList(0, 7),
	gsSPDisplayList(mat_shadescreen_blackout),
	gsSPDisplayList(shadescreen_Cube_001_mesh_tri_0),
	gsSPDisplayList(mat_revert_shadescreen_blackout),
	gsDPPipeSync(),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPClearGeometryMode(G_TEXTURE_GEN),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
	gsSPTexture(65535, 65535, 0, 0, 0),
	gsSPEndDisplayList(),
};

