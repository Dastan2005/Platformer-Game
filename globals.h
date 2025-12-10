#ifndef GLOBALS_H
#define GLOBALS_H

#include "raylib.h"
#include <string>
#include <cstddef>
#include <cmath>
#include <ostream>

/* Game Elements */

const char WALL   = '#';
const char AIR    = ' ';
const char PLAYER = '@';
const char COIN   = '*';
const char EXIT   = 'E';
const char ENEMY  = '1';
const char MAGNIT = 'M';
const char BITCOIN = 'B';

/* Levels */

struct level {
    size_t rows = 0, columns = 0;
    char *data = nullptr;
};

char LEVEL_1_DATA[] = {
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', 'B', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', '*', ' ', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', ' ', '@', ' ', ' ', ' ', ' ', ' ', 'E', ' ', '#',
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'
};
char LEVEL_2_DATA[] = {
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#',
    '#', ' ', ' ', ' ', ' ', ' ', '*', ' ', ' ', ' ', '#',
    '#', '@', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '#', '#', ' ', 'M', '#', '#', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '*', ' ', ' ', ' ', '1', ' ', ' ', ' ', 'E', '#',
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'
};
char LEVEL_3_DATA[] = {
    '#', '#', '#', '#', '#', '#',
    '#', ' ', ' ', ' ', '*', '#',
    '#', '@', ' ', ' ', ' ', '#',
    '#', '#', '#', ' ', ' ', '#',
    '#', '*', ' ', ' ', ' ', '#',
    '#', ' ', ' ', '#', '#', '#',
    '#', ' ', ' ', ' ', '*', '#',
    '#', ' ', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', 'E', '#',
    '#', '#', '#', '#', '#', '#',
};
char LEVEL_4_DATA[] = {
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', '#',
    '#', ' ', ' ', '#', ' ', ' ', '#', ' ', ' ', ' ', '#',
    '#', '@', ' ', '#', '*', ' ', '#', ' ', ' ', 'E', '#',
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'
};
char LEVEL_5_DATA[] = {
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '@', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '#', '#', '#', '*', ' ', ' ', '#', '#', '#', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', 'M', 'B', ' ', ' ', ' ', ' ', '*', ' ', '#',
    '#', ' ', '*', ' ', ' ', ' ', '*', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '#', '#', ' ', ' ', '#', '#', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '*', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', '#', ' ', ' ', '#',
    '#', ' ', '#', '#', ' ', ' ', '*', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', 'E', ' ', '1', '#',
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'
};
char LEVEL_6_DATA[] = {
     '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#',
     '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', 'B', ' ', ' ', ' ', ' ', '#',
     '#', ' ', '*', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', '#',
     '#', '#', '#', '#', ' ', ' ', ' ', ' ', '#', '#', ' ', ' ', ' ', ' ', ' ', ' ', '#',
     '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '*', ' ', '#',
     '#', ' ', '*', ' ', ' ', ' ', '*', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
     '#', '#', '#', ' ', ' ', '#', '#', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
     '#', '*', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', '#',
     '#', ' ', ' ', '#', '#', ' ', '*', ' ', ' ', '#', ' ', ' ', '#', ' ', ' ', ' ', '#',
     '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', '#', ' ', ' ', ' ', '#',
     '#', '@', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', '1', 'M', '#', 'E', ' ', '1', '#',
     '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'
};
char LEVEL_7_DATA[] = {
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', ' ', '#', '#', '#', '*', '*', '*', ' ', '#', '#', '#', ' ', 'M', 'M', 'M', '#',
    '#', ' ', '#', ' ', '#', '*', ' ', '*', ' ', '#', ' ', '#', ' ', 'M', ' ', ' ', '#',
    '#', ' ', '#', ' ', '#', '*', ' ', '*', ' ', '#', ' ', '#', ' ', 'M', ' ', ' ', '#',
    '#', ' ', ' ', ' ', '#', '*', ' ', '*', ' ', ' ', ' ', '#', ' ', 'M', 'M', 'M', '#',
    '#', ' ', '#', '#', '#', '*', ' ', '*', ' ', '#', '#', '#', ' ', ' ', ' ', 'M', '#',
    '#', ' ', '#', ' ', ' ', '*', ' ', '*', ' ', '#', ' ', ' ', ' ', ' ', ' ', 'M', '#',
    '#', ' ', '#', ' ', ' ', '*', ' ', '*', ' ', '#', ' ', ' ', ' ', ' ', ' ', 'M', '#',
    '#', ' ', '#', ' ', ' ', '*', ' ', '*', ' ', '#', ' ', ' ', ' ', ' ', ' ', 'M', '#',
    '#', ' ', '#', '#', '#', '*', '*', '*', ' ', '#', '#', '#', ' ', 'M', 'M', 'M', '#',
    '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', 'E', '#',
    '#', '@', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#',
    '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'
};

level LEVEL_1 = {
    7, 11,
    LEVEL_1_DATA
};
level LEVEL_2 = {
    7, 11,
    LEVEL_2_DATA
};
level LEVEL_3 = {
    10,6,
    LEVEL_3_DATA
};
level LEVEL_4 = {
    7, 11,
    LEVEL_4_DATA
};
level LEVEL_5 = {
    12,17,
    LEVEL_5_DATA
};
level LEVEL_6 = {
    12,17,
    LEVEL_6_DATA
};
level LEVEL_7 = {
    14,17,
    LEVEL_7_DATA
};
int level_index = 0;
int game_level_index = 3;
const int LEVEL_COUNT = 7;

level LEVELS[LEVEL_COUNT] = {
    LEVEL_1,
    LEVEL_2,
    LEVEL_3,
    LEVEL_4,
    LEVEL_5,
    LEVEL_6,
    LEVEL_7
};

/* Loaded Level Data */

level current_level;
char *current_level_data;

/* Player data */

const float GRAVITY_FORCE = 0.01f;
 float JUMP_STRENGTH = 0.25f;
 float MOVEMENT_SPEED = 0.1f;

Vector2 player_pos;
float player_y_velocity = 0;
bool is_player_on_ground;
int player_score = 0;
int life_index = 3;

/* Graphic Metrics */

const float CELL_SCALE = 0.8f; 
const float SCREEN_SCALE_DIVISOR = 700.0f; 

Vector2 screen_size;
float screen_scale; 
float cell_size;
Vector2 shift_to_center;

/* Fonts */

Font menu_font;

/* Display Text Parameters */

struct Text {
    std::string str;
    Vector2 position = { 0.50f, 0.50f };
    float size = 32.0f;
    Color color = WHITE;
    float spacing = 4.0f;
    Font* font = &menu_font;
};

Text game_title = {
    "Platformer",
    { 0.50f, 0.50f },
    100.0f,
    RED
};

Text game_subtitle = {
    "Press Enter to Start",
    { 0.50f, 0.65f }
};

Text game_paused = {
    "Press Escape to Resume",
    {0.50, 0.65 },
    50.0f,
    YELLOW,
};

Text game1_paused = {
          "Press Enter to go Menu",
    {0.50, 0.85},
    50.0f,
    BLUE,
};

Text victory_title = {
    "You Won!",
    { 0.50f, 0.50f },
    100.0f,
    RED
};
Text game_over_title = {
    "You LOSE!",
    { 0.50f, 0.50f },
    100.0f,
    GREEN
};

Text victory_subtitle = {
    "Press Enter to go back to menu",
    { 0.50f, 0.65f }
};
Text game_over_subtitle = {
    "Press Enter to start again",
{ 0.50f, 0.65f }

};

/* Images and Sprites */

Texture2D wall_image;
Texture2D air_image;
Texture2D exit_image;
Texture2D enemy_image;
Texture2D menu_image;
Texture2D game_over_image;
Texture2D magnit_image;
Texture2D platformer_image;
Texture2D bitcoin_image;


struct sprite {
    size_t frame_count    = 0;
    size_t frames_to_skip = 3;
    size_t frames_skipped = 0;
    size_t frame_index    = 0;
    bool loop = true;
    size_t prev_game_frame = 0;
    Texture2D *frames = nullptr;
};

sprite coin_sprite;
sprite player_sprite;
sprite enemy_sprite;

/* Sounds */

Sound coin_sound;
Sound exit_sound;
Sound death_sound;
Sound play_sound;
Sound magnit_sound;
Sound bitcoin_sound;

/* Victory Menu Background */

struct victory_ball {
    float x, y;
    float dx, dy;
    float radius;
};

const size_t VICTORY_BALL_COUNT     = 2000;
const float VICTORY_BALL_MAX_SPEED  = 2.0f;
const float VICTORY_BALL_MIN_RADIUS = 2.0f;
const float VICTORY_BALL_MAX_RADIUS = 3.0f;
const Color VICTORY_BALL_COLOR      = { 180, 180, 180, 255 };
const unsigned char VICTORY_BALL_TRAIL_TRANSPARENCY = 10;
victory_ball victory_balls[VICTORY_BALL_COUNT];

/* Death Menu Background */

/* Frame Counter */

size_t game_frame = 0;

/* Game States */

enum game_state {
    MENU_STATE,
    GAME_STATE,
    VICTORY_STATE,
    PAUSE_STATE,
    GAME_OVERLAY_STATE,
    GAME_OVER_STATE,
};
game_state game_state = MENU_STATE;

/* Forward Declarations */

// GRAPHICS_H

void draw_text(Text &text);
void derive_graphics_metrics_from_loaded_level();
void draw_menu();
void draw_game_overlay();
void draw_level();
void draw_player();
void draw_pause_menu();
void create_victory_menu_background();
void animate_victory_menu_background();
void draw_victory_menu_background();
void draw_victory_menu();
void draw_death_menu();

// LEVEL_H

bool is_colliding(Vector2 pos, char look_for = '#', level &level = current_level);
char& get_collider(Vector2 pos, char look_for, level &level = current_level);

void load_level(int offset = 0);
void unload_level();

// PLAYER_H

void spawn_player();
void move_player_horizontally(float delta);
void update_player();

// ASSETS_H

void load_fonts();
void unload_fonts();

void load_images();
void unload_images();

void draw_image(Texture2D image, Vector2 pos, float width, float height);
void draw_image(Texture2D image, Vector2 pos, float size);

sprite load_sprite(
    const std::string &file_name_prefix,
    const std::string &file_name_suffix,
    size_t frame_count = 1,
    bool loop = true,
    size_t frames_to_skip = 3
);
void unload_sprite(sprite &sprite);
void draw_sprite(sprite &sprite, Vector2 pos, float width, float height);
void draw_sprite(sprite &sprite, Vector2 pos, float size);

void load_sounds();
void unload_sounds();

// UTILITIES_H

float rand_from_to(float from, float to);
float rand_up_to(float to);

#endif // GLOBALS_H