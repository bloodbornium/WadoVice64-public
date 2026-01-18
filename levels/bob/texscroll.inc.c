void scroll_bob_dl_SkyboxNowy_mesh_layer_0_vtx_3() {
	int i = 0;
	int count = 216;
	int width = 64 * 0x20;

	static int currentX = 0;
	int deltaX;
	Vtx *vertices = segmented_to_virtual(bob_dl_SkyboxNowy_mesh_layer_0_vtx_3);

	deltaX = (int)(0.05000000074505806 * 0x20) % width;

	if (absi(currentX) > width) {
		deltaX -= (int)(absi(currentX) / width) * width * signum_positive(deltaX);
	}

	for (i = 0; i < count; i++) {
		vertices[i].n.tc[0] += deltaX;
	}
	currentX += deltaX;
}

void scroll_bob_dl_waterplane_mesh_layer_5_vtx_0() {
	int i = 0;
	int count = 58;
	int width = 64 * 0x20;

	static int currentX = 0;
	int deltaX;
	Vtx *vertices = segmented_to_virtual(bob_dl_waterplane_mesh_layer_5_vtx_0);

	deltaX = (int)(0.05000000074505806 * 0x20) % width;

	if (absi(currentX) > width) {
		deltaX -= (int)(absi(currentX) / width) * width * signum_positive(deltaX);
	}

	for (i = 0; i < count; i++) {
		vertices[i].n.tc[0] += deltaX;
	}
	currentX += deltaX;
}

void scroll_bob_dl_Area3Mesh_mesh_layer_1_vtx_3() {
	int i = 0;
	int count = 92;
	int width = 128 * 0x20;

	static int currentX = 0;
	int deltaX;
	Vtx *vertices = segmented_to_virtual(bob_dl_Area3Mesh_mesh_layer_1_vtx_3);

	deltaX = (int)(1.0 * 0x20) % width;

	if (absi(currentX) > width) {
		deltaX -= (int)(absi(currentX) / width) * width * signum_positive(deltaX);
	}

	for (i = 0; i < count; i++) {
		vertices[i].n.tc[0] += deltaX;
	}
	currentX += deltaX;
}

void scroll_gfx_mat_bob_dl_Pain() {
	Gfx *mat = segmented_to_virtual(mat_bob_dl_Pain);

	shift_s(mat, 9, PACK_TILESIZE(0, 1));
	shift_t(mat, 9, PACK_TILESIZE(0, 7));

};

void scroll_bob() {
	scroll_bob_dl_SkyboxNowy_mesh_layer_0_vtx_3();
	scroll_bob_dl_waterplane_mesh_layer_5_vtx_0();
	scroll_bob_dl_Area3Mesh_mesh_layer_1_vtx_3();
	scroll_gfx_mat_bob_dl_Pain();
};
