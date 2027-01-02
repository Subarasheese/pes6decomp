/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[6];
    u8 formation;
    u8 order[0x8B - 7];
} Team;

typedef struct {
    u8 pad0[0x68];
    u8 data[0xD4 - 0x68];
    u8 injured;
    u8 padD5[0xF8 - 0xD5];
    u8 banned;
    u8 padF9[0x348 - 0xF9];
} Player;

typedef struct {
    u8 id[32];
    u8 *data[32];
    u8 padA0[0xD0 - 0xA0];
    u8 out[32];
    u8 formation;
} Pick;

u8 func_0028C460(Pick *);
extern u8 D_00591C09[];
extern Team D_00591A90[];
extern u8 D_00591EFC[];
extern Player Pes6MatchSquads[][32];

void func_0028C320(u8 team) {
    Pick pick;
    s32 i;
    u8 old;

    if (*D_00591C09 == 5 && team == 1) {
        return;
    }
    for (i = 0; i < 32; i++) {
        pick.id[i] = D_00591A90[team].order[i];
        if (Pes6MatchSquads[team][i].injured != 0 || Pes6MatchSquads[team][i].banned != 0) {
            pick.out[i] = 1;
        } else {
            pick.out[i] = 0;
        }
        pick.data[i] = Pes6MatchSquads[team][i].data;
    }
    old = D_00591A90[team].formation;
    pick.formation = old;
    D_00591A90[team].formation = func_0028C460(&pick);
    if (old != D_00591A90[team].formation) {
        *D_00591EFC = 1;
    }
}
