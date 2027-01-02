/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x16];
    u8 state;
    u8 pad17;
    u16 count;
    u8 pad1A[0x4A - 0x1A];
    u8 mode;
    u8 pad4B[0x240 - 0x4B];
} Team;

extern char D_00591E4C[];
extern Team Pes6MatchPlayers[];

u8 func_009937C0(void) {
    Team *t;
    s32 k;
    s32 c = *(u8 *)D_00591E4C;

    if (c != 0) {
        if ((u8)c != 0xFF) {
            k = (u8)c % 23;
        } else {
            k = 1;
        }
        t = &Pes6MatchPlayers[k];
        if (t->state == 0x40 && t->count != 0) {
            switch (t->mode) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 6:
            case 7:
            case 8:
                return t->mode;
            }
        }
    }
    return 0xFF;
}
