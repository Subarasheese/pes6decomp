/* compiler: mwcc-3.0.1b198 */
#include "pes6/paired_player_action.h"

extern PairedActor Pes6MatchPlayers[];
extern s32 func_00BBB8C0(s32 limit);
extern u16 func_002A8780(void);

static inline s32 playerCameraZone(const PairedActor *player) {
    if (player->x > 0.0f && player->z > 0.0f &&
        (player->heading >= 0x4000 && player->heading <= 0xc000))
        return 3;
    else if (player->x > 0.0f && player->z > 0.0f)
        return 1;
    else if (player->x > 0.0f && player->z <= 0.0f &&
             (player->heading >= 0x1000 && player->heading <= 0x7000))
        return 2;
    else if (player->x > 0.0f && player->z <= 0.0f &&
             (player->heading >= 0x8000 && player->heading <= 0xb000))
        return 3;
    else if (player->x > 0.0f && player->z <= 0.0f)
        return 1;
    else if (player->x <= 0.0f && player->z > 0.0f &&
             !(player->heading >= 0x4000 && player->heading <= 0xc000))
        return 1;
    else if (player->x <= 0.0f && player->z > 0.0f)
        return 3;
    else if (player->x <= 0.0f && player->z <= 0.0f &&
             (player->heading >= 0x1000 && player->heading <= 0x7000))
        return 4;
    else if (player->x <= 0.0f && player->z <= 0.0f &&
             (player->heading >= 0xd000 && player->heading <= 0xffff))
        return 1;
    else if (player->x <= 0.0f && player->z <= 0.0f)
        return 3;
    return 0;
}

s32 func_00C97870(void) {
    s32 zone3Presets[3] = {4, 2, 15};
    s32 zone1Presets[3] = {6, 3, 22};
    s32 zone2Presets[3] = {26, 27, 13};
    s32 zone4Presets[3] = {26, 29, 20};
    s32 index, zone, preset;
    PairedActor *player;

    if (func_00BF6270() != 255)
        index = (s32)func_00BF6270() % 23;
    else
        index = 1;
    player = &Pes6MatchPlayers[index];
    zone = playerCameraZone(player);

    switch (zone) {
    case 0:
        preset = 5;
        break;
    case 1:
        preset = zone1Presets[func_00BBB8C0(3)];
        break;
    case 2:
        preset = zone2Presets[func_00BBB8C0(3)];
        break;
    case 3:
        preset = zone3Presets[func_00BBB8C0(3)];
        break;
    case 4:
        preset = zone4Presets[func_00BBB8C0(3)];
        break;
    }
    if (preset == func_002A8780())
        preset = 0;
    return preset;
}
