/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x16];
    u8 state;
    u8 pad17[0x240 - 0x17];
} MatchPlayer;

extern MatchPlayer Pes6MatchPlayers[];
extern u8 D_00591E4C[];

s32 func_00993860(void) {
    MatchPlayer *p;
    s32 c = D_00591E4C[0];
    s32 t;
    s32 i;

    if (c != 0) {
        t = (u8)c;
        if (t != 0xFF) i = t % 23; else i = 1;
        p = &Pes6MatchPlayers[i];
        if (p->state == 3 || p->state == 0x19) {
            return 1;
        }
    }
    return 0;
}
