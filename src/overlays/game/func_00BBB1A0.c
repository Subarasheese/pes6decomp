/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad1[2];
    u8 state;
    u8 pad4[0x10 - 0x4];
    u8 player;
    u8 pad11[0x28 - 0x11];
} Slot;

typedef struct {
    u8 pad0[0x218];
    s8 val;
    u8 pad219[0x240 - 0x219];
} Player;

extern Slot D_00592800[];
extern Player Pes6MatchPlayers[];

s8 func_00BBB1A0(s8 id) {
    s32 i;
    s32 found;
    s32 p;

    found = 0;
    for (i = 0; i < 8; i++) {
        if (id == D_00592800[i].id) {
            found = i;
            break;
        }
    }
    if (D_00592800[found].state < 2U && i != 8) {
        if (D_00592800[found].player != 0xFF) {
            p = D_00592800[found].player % 23;
        } else {
            p = 1;
        }
        return Pes6MatchPlayers[p].val;
    }
    return 0;
}
