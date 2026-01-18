void scroll_main_skybox_dl_Skybox_mesh_vtx_0() {
	int i = 0;
	int count = 38;
	int width = 64 * 0x20;

	static int currentX = 0;
	int deltaX;
	Vtx *vertices = segmented_to_virtual(main_skybox_dl_Skybox_mesh_vtx_0);

	deltaX = (int)(0.05000000074505806 * 0x20) % width;

	if (absi(currentX) > width) {
		deltaX -= (int)(absi(currentX) / width) * width * signum_positive(deltaX);
	}

	for (i = 0; i < count; i++) {
		vertices[i].n.tc[0] += deltaX;
	}
	currentX += deltaX;
}

void scroll_bob_level_dl_main_skybox_dl() {
	scroll_main_skybox_dl_Skybox_mesh_vtx_0();
};
