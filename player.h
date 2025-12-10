#ifndef PLAYER_H
#define PLAYER_H

#include "globals.h"
#include "graphics.h"

void spawn_player() {
    for (size_t row = 0; row < current_level.rows; ++row) {
        for (size_t column = 0; column < current_level.columns; ++column) {
            char cell = current_level.data[row * current_level.columns + column];
            if (cell == PLAYER) {
                player_pos.x = static_cast<float>(column);
                player_pos.y = static_cast<float>(row);
                return;
            }
        }
    }
}

void move_player_horizontally(float delta) {
    float next_x = player_pos.x + delta;
    if (!is_colliding({next_x, player_pos.y}, WALL)) {
        player_pos.x = next_x;
    } else {
        player_pos.x = roundf(player_pos.x);
    }
}

void update_player() {
    player_pos.y += player_y_velocity;
    player_y_velocity += GRAVITY_FORCE;

    is_player_on_ground = is_colliding({ player_pos.x, player_pos.y + 0.1f }, WALL);
    if (is_player_on_ground) {
        player_y_velocity = 0;
        player_pos.y = roundf(player_pos.y);
    }

    if (is_colliding(player_pos, COIN)) {
        get_collider(player_pos, COIN) = ' ';
        player_score += 10;
        PlaySound(coin_sound);
    }
    if (is_colliding(player_pos, BITCOIN)) {
        get_collider(player_pos, BITCOIN) = ' ';
        player_score += 30;
        PlaySound(bitcoin_sound);
    }
    if (is_colliding(player_pos, MAGNIT)) {
        get_collider(player_pos, MAGNIT) = ' ';
        get_collider(player_pos, COIN) = ' ';
        MOVEMENT_SPEED = 0.2f;
        JUMP_STRENGTH = 0.4f;
        PlaySound(magnit_sound);
    }

     if (is_colliding(player_pos, EXIT)) {

         switch (level_index) {
             case 0: {
                 if(player_score>=40) {
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
             case 1: {
                 if(player_score>=60) {
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
             case 2: {
                 if(player_score>=90) {
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
             case 3: {
                 if(player_score>=100) {
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
             case 4: {
                 if(player_score>=190) {
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
             case 5: {
                 if(player_score>=280) {
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
             case 6: {
                 if(player_score>=0) {
                     game_state = VICTORY_STATE;
                     load_level(1);
                     PlaySound(exit_sound);
                     MOVEMENT_SPEED = 0.1f;
                     JUMP_STRENGTH = 0.25f;
                 }
                 break;
             }
         }
     }

    if (is_colliding(player_pos, ENEMY)) {
        load_level(0);
        MOVEMENT_SPEED = 0.1f;
        JUMP_STRENGTH = 0.25f;
        life_index -= 1;
        if (life_index == 0) {
            game_state = GAME_OVER_STATE;
            draw_game_over();
        }
    }
}
#endif // PLAYER_H
