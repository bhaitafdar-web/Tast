#ifndef OFFSET_H
#define OFFSET_H

#include <cstdint>

// Game base offsets - используем константы вместо namespace
constexpr uintptr_t MATRIX_BASE = 0xF35CE70;///add
constexpr uintptr_t MATRIX_CHAIN = 0xC0;
constexpr uintptr_t MATRIX_FINAL = 0x9d0;

// World related offsets
constexpr uintptr_t UWORLD_1 = 0xF382E70;////add
constexpr uintptr_t UWORLD_2  = 0x810;
constexpr uintptr_t UWORLD_3  = 0x78;

constexpr uintptr_t GNAME_1 = 0xEDDC120;//add
constexpr uintptr_t GNAME_2 = 0x110;

// Level related offsets
constexpr uintptr_t ULEVEL_OFFSET  = 0x30;
constexpr uintptr_t ACTORS_ARRAY_OFFSET_1 = 0xA0;
constexpr uintptr_t ACTORS_ARRAY_OFFSET_2 = 0x448;
constexpr uintptr_t ACTORS_ARRAY_OFFSET_3 = 0x488;

constexpr uintptr_t COUNT_OFFSET = 0x8;

// Player related offsets
constexpr uintptr_t ONESELF_CHAIN_1  = 0x38;
constexpr uintptr_t ONESELF_CHAIN_2  = 0x78;
constexpr uintptr_t ONESELF_CHAIN_3  = 0x30;
constexpr uintptr_t ONESELF_FINAL  = 0x28d8;////addd0x29F8//

constexpr uintptr_t GAME_STATE  = 0x428;
constexpr uintptr_t ALIVE_PLAYER_NUM  = 0xbb4;
constexpr uintptr_t ALIVE_TEAM_NUM  = 0xbb8;
constexpr uintptr_t PLAYER_NUM  = 0x818;

constexpr uintptr_t MY_TEAM  = 0x998;
constexpr uintptr_t MY_WEAPON_CHAIN_1  = 0x2768;////add main ha ye 
constexpr uintptr_t MY_WEAPON_CHAIN_2  = 0x5e8;///add main h ye
constexpr uintptr_t MY_WEAPON_CHAIN_3  = 0x868;
constexpr uintptr_t MY_WEAPON_FINAL  = 0x1e0;

constexpr uintptr_t CURRENT_BULLET_COUNT  = 0xfb8;
constexpr uintptr_t MAX_BULLET_COUNT  = 0x1030;

constexpr uintptr_t PLAYER_POSITION  = 0x208;
constexpr uintptr_t POSITION_OFFSET  = 0x1C8;

constexpr uintptr_t FOV_CHAIN_1  = 0x49e8;
constexpr uintptr_t FOV_CHAIN_2  = 0x560;
constexpr uintptr_t FOV_FINAL  = 0x548;

constexpr uintptr_t IS_FIRING  = 0x1840;
constexpr uintptr_t IS_AIMING  = 0x1134;
constexpr uintptr_t ANGLE = 0xd8;

// Entity/Object related offsets
constexpr uintptr_t HIGH_WALK_SPEED = 0x2b98;
constexpr uintptr_t ACTOR_STATE  = 0xFB8;
constexpr uintptr_t TEAM_ID   = 0x998;
constexpr uintptr_t HEALTH_MIN  = 0xE60;
constexpr uintptr_t HEALTH_MAX  = 0xE64;
constexpr uintptr_t IS_DEAD  = 0xE7C;
constexpr uintptr_t IS_BOT_CHECK  = 0xA59;

constexpr uintptr_t VEHICLE_PREDICT  = 0xEB0;
constexpr uintptr_t VEHICLE_PREDICT_OFFSET  = 0x110;
constexpr uintptr_t OBJECT_PREDICT  = 0x2c0;

//Vehicle Offset Method: Object Address -> Vehicle State OR Vehicle Pointer -> Health OR Fuel Level
constexpr uintptr_t VEHICLE_POINTER  = 0xc00;
constexpr uintptr_t VEHICLE_STATE  = 0x15e8;

//Vehicle Fuel Level: Small Fuel / Large Fuel * 100
constexpr uintptr_t VEHICLE_MAX_FUEL  = 0x438;
constexpr uintptr_t VEHICLE_MIN_FUEL  = 0x43c;

//Vehicle Health: Small Health / Large Health * 100
constexpr uintptr_t VEHICLE_MAX_HEALTH  = 0x350;
constexpr uintptr_t VEHICLE_MIN_HEALTH  = 0x354;

constexpr uintptr_t CROSSHAIR_POINTER  = 0x3d4;
constexpr uintptr_t CROSSHAIR_X  = 0x3d8;
constexpr uintptr_t CROSSHAIR_Y  = 0x3e0;

constexpr uintptr_t PLAYER_NAME  = 0x960;
constexpr uintptr_t PLAYER_UID  = 0x988;
constexpr uintptr_t MESH  = 0x510;
constexpr uintptr_t HUMAN  = 0x210;
constexpr uintptr_t BONE_ARRAY = 0xa30;
constexpr uintptr_t BONE_ARRAY_OFFSET = 0x30;
constexpr uintptr_t BONE_COUNT_OFFSET = 0x8;
constexpr uintptr_t BONE_CAPACITY = 0xC;

constexpr uintptr_t LAST_SUBMIT_TIME  = 0x484;
constexpr uintptr_t LAST_RENDER_TIME  = 0x488;

// Game constants
constexpr float HIGH_WALK_SPEED_VALUE = 479.5f;
constexpr int DEAD_STATE_1 = 262144;
constexpr int DEAD_STATE_2 = 262152;
constexpr int DEAD_STATE_3 = 1048576;
constexpr int DEAD_STATE_4 = 1048592;
// Bot detection values
constexpr int BOT_VALUE_1 = 16842753;
constexpr int BOT_VALUE_2 = 16843009;
constexpr int BOT_VALUE_3 = 16843008;


#endif // OFFSET_H
