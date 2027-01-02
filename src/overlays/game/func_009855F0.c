/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player_index.h"

typedef struct {
    u8 pad0;
    u8 mode;
} FieldState;

typedef struct {
    FieldState *fieldState;
    u8 pad4[0x2C - 4];
    u8 active;
} PlayerInfo;

typedef struct {
    u8 pad0[4];
    PlayerInfo *info;
    u8 pad8[0x240 - 8];
} Player;

extern Player Pes6MatchPlayers[];
extern u8 D_00591E53[];
extern u8 D_00591E54[];

void func_009855F0(u8 side) {
    u8 *second;
    u8 *first;
    s32 id;

    second = &D_00591E54[side * 2];
    id = *second;
    if (id > 0 && id < 23) {
        if (Pes6MatchPlayers[Pes6MatchPlayer_Index(id)].info->active == 0 ||
            Pes6MatchPlayers[Pes6MatchPlayer_Index(id)].info->fieldState->mode != 2) {
            *second = 0xFF;
        }
    }
    first = &D_00591E53[side * 2];
    id = *first;
    if (id > 0 && id < 23) {
        if (Pes6MatchPlayers[Pes6MatchPlayer_Index(id)].info->active == 0 ||
            Pes6MatchPlayers[Pes6MatchPlayer_Index(id)].info->fieldState->mode != 2) {
            *first = *second;
        }
    }
}
