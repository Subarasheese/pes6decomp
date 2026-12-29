/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x18];
    u16 h18;
    u16 pad3;
    s32 w1C;
} MP;
extern MP Pes6MatchPlayers[];
extern u8 D_0058E5C6[];

u8 func_00992720(void) {
    MP *p = Pes6MatchPlayers;
    u8 r = 0;
    if (D_0058E5C6[0] == 0xE1 && p->h18 == 0xE && p->w1C >= 0x1300) {
        r = 1;
    }
    return r;
}
