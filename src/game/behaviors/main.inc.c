void bhv_100_coin_spawner(void) {
    if (gHudDisplay.coins > o->oBehParams2ndByte) {
        struct Object *star = NULL;
    }
}

void save_position_loop(void) {
    if (gMarioState->action == ACT_SQUISHED) {
        o->oPosX = 4804.0f;
        o->oPosY = 5457.0f;
        o->oPosZ = -8241.0f;
        return;
    }
    if (o->oTimer > 10) {
        if ((gMarioState->action == ACT_WALKING || gMarioState->action == ACT_IDLE
             || gMarioState->action == ACT_DECELERATING)
            && gMarioState->floor->type != 48) {

            o->oPosX = gMarioState->pos[0];
            o->oPosY = gMarioState->pos[1];
            o->oPosZ = gMarioState->pos[2];
        }
        o->oAction++;
    }
}
void rainbow_switch_loop(void) {
    switch (o->oAction) {
        case 0:
            if (obj_check_if_collided_with_object(o, gMarioObject)) {

                o->oAction = 1;
                o->header.gfx.scale[1] = 0.7f;
                cur_obj_play_sound_1(SOUND_GENERAL2_SWITCH_TICK_SLOW);
            }
            break;
        case 1:
            if (o->oTimer > 600) {
                o->oAction = 0;
                o->header.gfx.scale[1] = 1.0f;
            }
            break;
    }
}
extern Vtx rainbow_path_jumpsynth_mesh_layer_5_vtx_0_copy[272];
extern Vtx rainbow_path_jumpsynth_mesh_layer_5_vtx_0[272];
void rainbow_path_loop(void) {
    struct Object *switchxd = cur_obj_nearest_object_with_behavior(bhvRainbowSwitch);

    if (switchxd->oAction) {
        cur_obj_unhide();
        load_object_collision_model();
        Vtx *original = segmented_to_virtual(rainbow_path_jumpsynth_mesh_layer_5_vtx_0);
        Vtx *copy = segmented_to_virtual(rainbow_path_jumpsynth_mesh_layer_5_vtx_0_copy);
        for (int i = 0; i < 272; i++) {
            float temp_timer = 1 - (float) switchxd->oTimer / 600;

            original[i].v.cn[3] = (float) copy[i].v.cn[3] * temp_timer;
            // original[i].v.cn[1] = (float) copy[i].v.cn[1] * temp_timer;
            // original[i].v.cn[2] = (float) copy[i].v.cn[2] * temp_timer;
        }
    } else {

        cur_obj_hide();
    }
}
int num_of_set_sign_objects = 0;
void step_sign_init(void) {
    if (o->oBehParams2ndByte == 10) {
        return;
    }
    o->oUkikiTextState = o->oBehParams2ndByte;
    if (o->oUkikiTextState == 0) {
        o->oUkikiTauntCounter = 0;
        o->oUkikiTauntsToBeDone = 0;
        cur_obj_set_model(MODEL_SIGN2);
    } else {
        o->oUkikiTauntCounter = 1;
        o->oUkikiTauntsToBeDone = 1;
        cur_obj_set_model(MODEL_SIGN1);
    }
}
void step_sign_loop(void) {
    if (o->oBehParams2ndByte == 10) {
        if (num_of_set_sign_objects >= 6) {
            spawn_star_with_id(14, gMarioState->pos[0], gMarioState->pos[1], gMarioState->pos[2]);
            mark_obj_for_deletion(o);
        }
        return;
    }
    if (o->oAction == 2) {
        return;
    }
    if (num_of_set_sign_objects == 0) {
        o->oAction = 0;
        o->oUkikiTauntCounter = 0;
    }
    if (num_of_set_sign_objects >= 6) {
        o->oUkikiTauntCounter = 2;

        o->oUkikiTextState == 1;
        o->oAction = 2;
    }
    if (gMarioObject->platform == o) {

        if (o->oUkikiTextState == 1 && o->oAction == 0) {
            num_of_set_sign_objects++;
            o->oUkikiTauntCounter = 2;
            o->oAction = 1;
        } else if (o->oUkikiTextState == 0) {
            num_of_set_sign_objects = 0;
        }
    }
    if (o->oUkikiTauntCounter != o->oUkikiTauntsToBeDone) {
        switch (o->oUkikiTauntCounter) {
            case 0:
                o->oUkikiTauntsToBeDone = 0;
                cur_obj_set_model(MODEL_SIGN1);
                break;
            case 1:
                o->oUkikiTauntsToBeDone = 1;
                cur_obj_set_model(MODEL_SIGN2);
                break;
            case 2:
                o->oUkikiTauntsToBeDone = 2;
                cur_obj_set_model(MODEL_SIGN3);
                break;
        }
    }
}
void ballin_loop(void) {
    struct Object *sign = cur_obj_nearest_object_with_behavior(bhvBallinSign);
    if (sign->oAction) {
        o->oAction = 1;
        o->oForwardVel += 1.0f;
    }

    if (o->oForwardVel > 20.0f) {
        o->oForwardVel = 20.0f;
    }
    if (!o->oAction) {
        return;
    }
    s16 col = object_step();
    o->oFaceAnglePitch += 1000;
    if (col == 11) {
        mark_obj_for_deletion(o);
        spawn_star_with_id(24, o->oPosX, o->oPosY + 700.0f, o->oPosZ);
        cur_obj_play_sound_2(SOUND_GENERAL_GRINDEL_ROLL);
        spawn_mist_particles();
    }
}
void ballin_sign_loop(void) {
    if (o->oAction == 0) {
        load_object_collision_model();
    }
    if (o->oDistanceToMario < 400.0f && gMarioState->action == ACT_JUMP_KICK && o->oAction == 0) {
        o->oAction = 1;
    }
    if (o->oAction > 0 && o->oAction < 16) {
        o->oPosY -= 20.0f;
        o->oFaceAngleRoll += 0x1000;
        o->oAction++;
    }
}
void gp_star_loop(void) {
    if (obj_check_if_collided_with_object(o, gMarioObject)
        && gMarioState->action == ACT_GROUND_POUND_LAND && o->oAction == 0) {
        o->oAction = 1;
        spawn_star_with_id(o->oBehParams2ndByte, gMarioState->pos[0], gMarioState->pos[1],
                           gMarioState->pos[2]);
        mark_obj_for_deletion(o);
    }
}
void parasol_loop(void) {
    switch (o->oAction) {
        case 0:
            if (gMarioObject->platform == o) {
                o->oAction = 1;
            }
            break;
        case 1:
            o->header.gfx.scale[1] -= 0.1f;
            o->oSubAction++;
            if (o->oSubAction >= 8) {
                o->oAction = 2;
            }
            break;
        case 2:
            if (o->oSubAction == 0) {
                gMarioState->faceAngle[1] =
                    (gMarioState->intendedMag / 32.f)
                        * (s16) (gMarioState->intendedYaw - gMarioState->faceAngle[1])
                    + gMarioState->faceAngle[1];
                gMarioState->action = ACT_TRIPLE_JUMP;
                gMarioState->vel[1] = 120.0f;

                cur_obj_play_sound_1(SOUND_ACTION_BOUNCE_OFF_OBJECT);
            }
            o->header.gfx.scale[1] += 0.1f;
            o->oSubAction++;
            if (o->oSubAction >= 8) {
                o->oAction = 0;
            }
            break;
    }
}
void secret_loop(void) {

    struct Object *hiddenStar = cur_obj_nearest_object_with_behavior(bhvHiddenStar);
    if (gMarioState->action & ACT_FLAG_RIDING_SHELL) {
        cur_obj_unhide();
        o->oUkikiTauntCounter = 1;
    } else {
        o->oUkikiTauntCounter = 0;
        cur_obj_hide();
        o->oAction = 0;
        if (hiddenStar != NULL) {
            hiddenStar->oHiddenStarTriggerCounter = 0;
        }
    }
    if (obj_check_if_collided_with_object(o, gMarioObject) && o->oAction == 0 && o->oUkikiTauntCounter) {

        if (hiddenStar != NULL) {
            hiddenStar->oHiddenStarTriggerCounter++;

            if (hiddenStar->oHiddenStarTriggerCounter != 5) {
                spawn_orange_number(hiddenStar->oHiddenStarTriggerCounter, 0, 0, 0);
            }

            play_sound(SOUND_MENU_COLLECT_SECRET
                           + (((u8) hiddenStar->oHiddenStarTriggerCounter - 1) << 16),
                       gGlobalSoundSource);
        }

        o->oAction = 1;
    }
}
void custombox_loop(void) {

    struct Object *closeSwitch = cur_obj_nearest_object_with_behavior(bhvFloorSwitchHiddenObjects);

    if (closeSwitch->oAction == PURPLE_SWITCH_ACT_TICKING) {
        cur_obj_unhide();
        load_object_collision_model();
    } else {
        cur_obj_hide();
    }
}
int num_of_mario_jumps;
void youspinmeround_loop(void) {
    if (o->oAction) {
        return;
    }
    o->oFaceAngleYaw += 0x0300 + num_of_mario_jumps * 0x0050;
    if (o->oFaceAngleYaw > 65536) {
        o->oFaceAngleYaw = o->oFaceAngleYaw % 65526;
        num_of_mario_jumps++;
    }
    if (!check_if_mario_is_in_the_correct_square()) {
        num_of_mario_jumps = 0;
    } else {
        print_int(10, 10, "Jumps: %d of 10", num_of_mario_jumps);
        if (num_of_mario_jumps >= 10) {
            spawn_star_with_id(25, gMarioState->pos[0], gMarioState->pos[1], gMarioState->pos[2]);
            o->oAction = 1;
        }
    }
}
int check_if_mario_is_in_the_correct_square(void) {
    if (gMarioState->pos[0] > -6720 && gMarioState->pos[0] < -6135 && gMarioState->pos[2] > -6320
        && gMarioState->pos[2] < -5627) {
        return 1;
    }
    return 0;
}
void vadosign_loop(void) {

    if (o->oTimer % 40 > 20) {
        cur_obj_set_model(MODEL_VADOSIGN1);
    } else {
        cur_obj_set_model(MODEL_VADOSIGN2);
    }
}
void bhv_reflector_init(void) {
    o->oMoveAngleYaw = o->oFaceAngleYaw;
}

void bhv_reflector_loop(void) {
    o->oFaceAngleYaw = o->oMoveAngleYaw + sins(o->oAction) * 5000;
    o->oAction += 500;
    o->oAction %= 65536;
}
void corpsign_loop(void) {
    o->oFaceAngleRoll = sins(o->oTimer * 300) * 0x0800;
}

/*
CUTSCENKA
*/
s16 spline_1[][5] = {
    { -10414, 7424, 2866, 16770, 10 },  { -9869, 7305, 2914, 16256, 10 },
    { -9324, 7187, 2962, 15742, 10 },   { -8779, 7068, 3010, 15229, 10 },
    { -8234, 6950, 3058, 14715, 10 },   { -7689, 6832, 3107, 14202, 10 },
    { -6807, 6633, 3578, 13438, 10 },   { -5925, 6435, 4050, 12674, 10 },
    { -5043, 6236, 4522, 11910, 10 },   { -4161, 6038, 4994, 11146, 10 },
    { -3279, 5840, 5466, 10382, 10 },   { -2216, 5750, 6577, 9143, 10 },
    { -1154, 5660, 7689, 7904, 10 },    { -92, 5571, 8800, 6665, 10 },
    { 969, 5481, 9912, 5426, 10 },      { 2032, 5392, 11024, 4188, 10 },
    { 2015, 5126, 11784, 73, 10 },      { 1998, 4860, 12544, -4040, 10 },
    { 1981, 4595, 13304, -8155, 10 },   { 1964, 4329, 14064, -12269, 10 },
    { 1948, 4064, 14824, -16384, 10 },  { 681, 3787, 14657, -16384, 10 },
    { -586, 3510, 14491, -16384, 10 },  { -1853, 3233, 14324, -16384, 10 },
    { -3120, 2956, 14158, -16384, 10 }, { -4387, 2680, 13992, -16384, 10 },
};
s16 spline_2[][5] = {
    { -4401, 2712, 13977, -16384, 10 }, { -5215, 2785, 13651, -17441, 10 },
    { -6029, 2859, 13326, -18499, 10 }, { -6843, 2932, 13000, -19557, 10 },
    { -7657, 3006, 12675, -20615, 10 }, { -8471, 3080, 12350, -21673, 10 },
    { -8455, 3294, 11539, -25202, 10 }, { -8439, 3508, 10728, -28731, 10 },
    { -8423, 3723, 9917, -32261, 10 },  { -8407, 3937, 9106, 29746, 10 },
    { -8392, 4152, 8295, 26216, 10 },   { -7478, 4219, 7602, 24796, 10 },
    { -6565, 4286, 6910, 23376, 10 },   { -5652, 4353, 6217, 21956, 10 },
    { -4739, 4420, 5525, 20536, 10 },   { -3826, 4488, 4833, 19116, 10 },
    { -3417, 4488, 5087, 15330, 10 },   { -3009, 4488, 5342, 11544, 10 },
    { -2600, 4488, 5596, 7759, 10 },    { -2192, 4488, 5851, 3973, 10 },
    { -1784, 4488, 6106, 188, 10 },     { -1786, 4596, 6105, -287, 10 },
    { -1789, 4705, 6105, -762, 10 },    { -1791, 4814, 6104, -1238, 10 },
    { -1794, 4923, 6104, -1713, 10 },   { -1797, 5032, 6104, -2189, 10 },
    { -2323, 4945, 8883, -2189, 10 },   { -2849, 4859, 11662, -2189, 10 },
    { -3375, 4772, 14441, -2189, 10 },  { -3901, 4686, 17220, -2189, 10 },
    { -4428, 4600, 20000, -2189, 10 },
};

void turn_direction(s16 direction1, s16 direction2) {
    s32 target = direction2;
    s32 current = direction1;
    s32 diff = (s32) (target - current);

    // Normalizacja różnicy do zakresu [-32768, 32767]
    if (diff > 32767)
        diff -= 65536;
    if (diff < -32768)
        diff += 65536;

    o->oFaceAngleYaw += (diff) / 10;
    
}
s16 (*current_spline)[5];
int cutscene_indices = 0;
int cutscene_timer = 0;
int cutscene_index = 0;
int cutscene_length = 0;
int segment_length = 0;
float move_x = 0.0f;
float move_y = 0.0f;
float move_z = 0.0f;
s16 move_yaw = 0;

#include "src/game/camera.h"
void cutscene_car_loop(void) {

    switch (o->oAction) {
        case 0:
            break;
        case 1:
            if (o->oSubAction == 0) {
                for (int i = 0; i < cutscene_indices; i++) {
                    cutscene_length += spline_1[i][4];
                    cutscene_index = 0;
                    cutscene_timer = 0;
                }
                o->oSubAction++;
            } else if (o->oSubAction == 1) {

                segment_length = current_spline[cutscene_index][4];
                o->oPosX = current_spline[cutscene_index][0];
                o->oPosY = current_spline[cutscene_index][1];
                o->oPosZ = current_spline[cutscene_index][2];
                o->oSubAction = 2;
                move_x = (current_spline[cutscene_index + 1][0] - current_spline[cutscene_index][0])
                         / segment_length;
                move_y = (current_spline[cutscene_index + 1][1] - current_spline[cutscene_index][1])
                         / segment_length;
                move_z = (current_spline[cutscene_index + 1][2] - current_spline[cutscene_index][2])
                         / segment_length;
                //o->oFaceAngleYaw = current_spline[cutscene_index][3];
                move_yaw = current_spline[cutscene_index + 1][3];

            } else {
                turn_direction(current_spline[cutscene_index][3],move_yaw);

                cutscene_timer++;
                segment_length--;
                o->oPosX += move_x;
                o->oPosY += move_y;
                o->oPosZ += move_z;

                if (segment_length == 0) {
                    cutscene_index++;
                    if (cutscene_index > cutscene_indices - 2) {
                        o->oAction = 0;
                        return;
                    }
                    o->oSubAction = 1;
                }
            }
    }
}

void cutscene_handler_init(void) {

    if (save_file_get_total_star_count(gCurrSaveFileNum - 1, COURSE_MIN - 1, COURSE_MAX - 1) == 0 && gMarioState->pos[2] > 10000.0f) {
        o->oAction = 1;
    }
}
#include "src/game/mario.h"
extern Vtx wadovice_screen_Cube_mesh_vtx_1[192];
extern wadovice_screen_Cube_mesh_vtx_0[4];
void cutscene_handler_loop(void) {
    struct Object *car = cur_obj_nearest_object_with_behavior(bhvCutsceneCar);

    switch (o->oAction) {
        case 0:
            // nic nie robi
            break;
        case 1: {
            // cutscenka startowa
            
            Vtx *title_pointer2 = NULL;
            
            title_pointer2 = segmented_to_virtual(wadovice_screen_Cube_mesh_vtx_0);
            struct Object *car = cur_obj_nearest_object_with_behavior(bhvCutsceneCar);
            if (o->oTimer == 0) {
                
                car->oFaceAngleYaw = 16770;
                set_mario_npc_dialog(MARIO_DIALOG_LOOK_FRONT);
                gMarioObject->header.gfx.pos[1] = -10000.0f;
                current_spline = &spline_1;
                cutscene_indices = 26;
                gCamera->cutscene = 255;
                car->oAction = 1;
            }
            if (o->oTimer < 250) {
                set_mario_npc_dialog(MARIO_DIALOG_LOOK_FRONT);
                o->oVelX = car->oPosX;
                o->oVelY = car->oPosY;
                o->oVelZ = car->oPosZ;
                if (o->oTimer < 120) {
                    render_title_screen = 1;
                    if (o->oTimer < 32) {
                        int alpha_value = o->oTimer * 8 - 1;
                        gAlphaValue = alpha_value;
                        for (int i = 0; i < 4; i++) {
                            title_pointer2[i].v.cn[3] = alpha_value;
                        }
                    } else if (o->oTimer >= 88) {
                        int alpha_value = (120 - o->oTimer) * 8 - 1;
                        gAlphaValue = alpha_value;
                        for (int i = 0; i < 4; i++) {
                            title_pointer2[i].v.cn[3] = alpha_value;
                        }

                    }
                } else {
                    
                    render_title_screen = 0;
                }
                if (o->oTimer < 90 && o->oTimer / 10 % 2 == 0) {
                    print_text(10,10,"PRESS L TO SKIP");
                }
            }
            
            if (o->oTimer == 250) {
                car->oAction = 0;
                gMarioObject->header.gfx.pos[1] = 0.0f;
                car->oPosX = spline_1[25][0];
                car->oPosY = spline_1[25][1];
                car->oPosZ = spline_1[25][2];
                car->oFaceAngleYaw = spline_1[25][3];
                o->oPosX = -4081.0f;
                o->oPosY = 2952.0f;
                o->oPosZ = 12993.0f;
                o->oVelX = gMarioState->pos[0];
                o->oVelY = gMarioState->pos[1];
                o->oVelZ = gMarioState->pos[2];
                set_mario_npc_dialog(MARIO_DIALOG_LOOK_FRONT);
                create_dialog_box(DIALOG_024);
            } else if (o->oTimer > 250 && gDialogResponse != DIALOG_RESPONSE_NONE) {
                o->oAction = 0;
                gCamera->cutscene = 0;
                set_mario_npc_dialog(MARIO_DIALOG_STOP);
                car->oAction = 0;
                car->oPosX = spline_1[25][0];
                car->oPosY = spline_1[25][1];
                car->oPosZ = spline_1[25][2];
                car->oFaceAngleYaw = spline_1[25][3];
            }

            if (gPlayer1Controller->buttonPressed & L_TRIG && o->oTimer < 250) {
                o->oAction = 0;
                
                for (int i = 0; i < 4; i++) {
                    title_pointer2[i].v.cn[3] = 0;
                }
                render_title_screen = 0;
                gMarioObject->header.gfx.pos[1] = 0.0f;
                gCamera->cutscene = 0;
                set_mario_npc_dialog(MARIO_DIALOG_STOP);
                car->oAction = 0;
                car->oPosX = spline_1[25][0];
                car->oPosY = spline_1[25][1];
                car->oPosZ = spline_1[25][2];
                car->oFaceAngleYaw = spline_1[25][3];
            }
            break;
        }
        case 2: {

            // cutscenka końcowa
            end_game_screen = 1;
            struct Object *car = cur_obj_nearest_object_with_behavior(bhvCutsceneCar);
            
            
            
            if (o->oSubAction == 0) {
                set_mario_npc_dialog(MARIO_DIALOG_LOOK_FRONT);
                gMarioState->pos[0] = -4276.0f;
                gMarioState->pos[1] = 2472.0f;
                gMarioState->pos[2] = 13492.0f;
                gMarioState->faceAngle[1] = 0;
                
                gCamera->cutscene = 255;
                
                o->oPosX = -4081.0f;
                o->oPosY = 2952.0f;
                o->oPosZ = 12593.0f;
                o->oVelX = gMarioState->pos[0];
                o->oVelY = gMarioState->pos[1];
                o->oVelZ = gMarioState->pos[2];
                create_dialog_box(DIALOG_025);
                if (gDialogResponse != DIALOG_RESPONSE_NONE) {
                    o->oSubAction = 1;
                }
            }
            
            if (o->oSubAction == 1) {
                
                Vtx *title_pointer = NULL;
                Vtx *title_pointer2 = NULL;
                title_pointer = segmented_to_virtual(wadovice_screen_Cube_mesh_vtx_1);
                title_pointer2 = segmented_to_virtual(wadovice_screen_Cube_mesh_vtx_0);
                for (int i = 0; i < 192; i++) {
                            title_pointer[i].v.cn[3] = 0;
                        }
                for (int i = 0; i < 4; i++) {
                    title_pointer2[i].v.cn[3] = 0;
                }
                o->oPosX = -3375.0f;
                o->oPosY = 4772.0f;
                o->oPosZ = 14441.0f;
                
                car->oAction = 1;
                current_spline = &spline_2;
                cutscene_indices = 31;
            }
            if (o->oSubAction > 0) {
                gMarioObject->header.gfx.pos[1] = -10000.0f;
                o->oSubAction++;
            }
            if (o->oSubAction < 250 && o->oSubAction > 0) {
                o->oVelX = car->oPosX;
                o->oVelY = car->oPosY;
                o->oVelZ = car->oPosZ;
            } else if (o->oSubAction > 250) {
                car->oFaceAngleRoll += 0x0100;
            }
            if (o->oSubAction > 302) {
                render_title_screen = 1;
                end_game_screen = 2;
                enable_time_stop();
            }

            break;
        }
    }
}
void end_game_loop(void) {
    if (obj_check_if_collided_with_object(o,gMarioObject) && save_file_get_total_star_count(gCurrSaveFileNum - 1, COURSE_MIN - 1, COURSE_MAX - 1) >= 25) {
        struct Object *cutscene_handler = cur_obj_nearest_object_with_behavior(bhvCutsceneHandler);
        cutscene_handler->oAction = 2;
        obj_mark_for_deletion(o);
    } else if (obj_check_if_collided_with_object(o,gMarioObject)) {
        print_ref(60,120,"You need 25 Stars");
    }
}