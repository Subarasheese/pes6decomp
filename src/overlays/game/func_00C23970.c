/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 team; u8 pad[0x23F]; } MP;
typedef struct { u8 pad0[0x2C]; s32 id; u8 pad30[0xC]; u8 team; u8 pad3d[3]; } E;
typedef struct { u8 pad[0x690]; E e[22]; } T;
extern MP Pes6MatchPlayers[];
extern T D_00CB52A0;

u8 func_00AFBAB0(u8);

s32 func_00C23970(u8 *p, s32 id) {
    s32 n = 0;
    s32 t;
    MP *m;
    s32 i;
    s32 j;

    if (func_00AFBAB0(*p) != 0xFF) {
        t = func_00AFBAB0(*p) % 23;
    } else {
        t = 1;
    }
    m = &Pes6MatchPlayers[t];
    for (j = 0; j < 11; j++, m++) {
        for (i = 0; i < 22; i++) {
            if (D_00CB52A0.e[i].team == m->team && D_00CB52A0.e[i].id == id) {
                n++;
            }
        }
    }
    return n;
}
