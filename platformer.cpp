#include "raylib.h"
#include "globals.h"
#include "level.h"
#include "player.h"
#include "graphics.h"
#include "assets.h"
#include "utilities.h"

void update_game() {
    game_frame++;

    switch (game_state) {
        case MENU_STATE:
            if (IsKeyPressed(KEY_ENTER)) {
                game_state = GAME_STATE;
                load_level(0);
               
               player_score = 0;

            }
        break;
        case GAME_STATE:

            if (IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)) {
                move_player_horizontally(MOVEMENT_SPEED);
            }

        if (IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A)) {
            move_player_horizontally(-MOVEMENT_SPEED);
        }
        is_player_on_ground = is_colliding({player_pos.x, player_pos.y + 0.1f}, WALL);
        if ((IsKeyDown(KEY_UP) || IsKeyDown(KEY_W) || IsKeyDown(KEY_SPACE)) && is_player_on_ground) {
            player_y_velocity = -JUMP_STRENGTH;
        }
        if (IsKeyPressed(KEY_ESCAPE)) {
            game_state = PAUSE_STATE;
        }

        update_player();
        break;
        case VICTORY_STATE:
            if (IsKeyPressed(KEY_ENTER)) {
                game_state = MENU_STATE;
            }
        break;
        case PAUSE_STATE:
            if (IsKeyPressed(KEY_ESCAPE)) {
                game_state = GAME_STATE;
                break;
            }
            if (IsKeyPressed(KEY_ENTER)) {
                game_state = MENU_STATE;
            }
        case GAME_OVERLAY_STATE:
            if (IsKeyPressed(KEY_ENTER)) {
                game_state = MENU_STATE;
            }
        case GAME_OVER_STATE:
            if (IsKeyPressed(KEY_ENTER)) {
                game_state = MENU_STATE;
            }
    }
}

void draw_game() {
    switch (game_state) {
        case MENU_STATE:
            ClearBackground(BLACK);
            draw_menu();
            PlaySound(play_sound);
        break;
        case GAME_STATE:
            ClearBackground(BLACK);
            draw_level();
            draw_game_overlay();
        break;
        case VICTORY_STATE:
            draw_victory_menu();
            PlaySound(play_sound);

        break;
        case PAUSE_STATE:
            draw_pause_menu();
            PlaySound(play_sound);

        break;
        case GAME_OVERLAY_STATE:
            draw_game_overlay();
        break;
        case GAME_OVER_STATE:
            draw_game_over();
            PlaySound(play_sound);
        break;
    }
}

int main() {
    InitWindow(1024, 480, "Platformer");
    SetTargetFPS(60);

    load_fonts();
    load_images();
    load_sounds();
    load_level();
    SetExitKey(KEY_NULL);

    while (!WindowShouldClose()) {
        BeginDrawing();

        update_game();
        draw_game();

        EndDrawing();
    }

    unload_level();
    unload_sounds();
    unload_images();
    unload_fonts();

    CloseAudioDevice();
    CloseWindow();

    return 0;
}
