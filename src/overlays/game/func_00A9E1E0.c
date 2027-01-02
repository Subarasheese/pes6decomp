/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad[0x2C]; u8 on; } PI;
typedef struct { u8 pad0[4]; PI *info; u8 pad8[0x240 - 8]; } MP;
typedef struct { u8 pad[0x1454]; f32 x; f32 y; f32 z; } Ball;
extern Ball *Pes6Ball_Current;
extern MP Pes6MatchPlayers[];

void func_0090B2D0(MP *, u8 *);
u8 func_00AFBA70(u8);

void func_00A9E1E0(u8 *p) {
    f32 x = Pes6Ball_Current->x;
    f32 z = Pes6Ball_Current->z;
    s32 t;
    s32 i;
    MP *m;

    if (func_00AFBA70(*p) + 1 != 0xFF) {
        t = func_00AFBA70(*p) + 1;
    } else {
        t = 1;
    }
    m = &Pes6MatchPlayers[t];
    for (i = 0; i < 10; i++, m++) {
        if (m->info->on != 0) {
            func_0090B2D0(m, p);
        }
    }
    Pes6Ball_Current->x = x;
    Pes6Ball_Current->z = z;
}
