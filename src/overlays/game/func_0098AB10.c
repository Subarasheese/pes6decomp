/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad01[0x15];
    u8 role;
    u8 pad17;
    u16 action;
    u8 pad1A[0x158 - 0x1A];
    u32 dist[23];
    u8 pad1B4[0x1D9 - 0x1B4];
    u8 target;
    u8 pad1DA[0x240 - 0x1DA];
} Player;

extern Player Pes6MatchPlayers[];

extern u8 func_00AFBA70(u8);
extern s32 func_00BDB8B0(Player *);

u8 func_0098AB10(u8 *team) {
    Player *p;
    u8 i;
    s32 n;
    u8 r;
    s32 t;

    if (func_00AFBA70(*team) + 1 != 0xFF) {
        n = func_00AFBA70(*team) + 1;
    } else {
        n = 1;
    }
    r = 0;
    i = 0;
    p = &Pes6MatchPlayers[n];
    do {
        if (func_00BDB8B0(p) && ((t = p->target) == 0 || p->dist[(u8)t] >= 0x240000)) {
            if (p->role == 5) {
                switch (p->action) {
                case 0x81:
                case 0x82:
                    r = p->id;
                    break;
                }
            }
            if (r) {
                break;
            }
        }
        i++;
        p++;
    } while (i < 10);
    return r;
}
