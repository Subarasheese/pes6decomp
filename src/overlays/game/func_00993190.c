/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 team;
    u8 pad1[0x13];
    s16 dir;
    u8 pad16[0xCA];
    f32 x;
} Actor993;

typedef struct {
    s32 f0;
    s32 state;
    u8 team;
    u8 pad9[7];
    f32 x;
    u8 pad14[0x18];
    u8 : 1;
    u8 busy : 1;
    u8 : 6;
    u8 pad2D[0x13];
} Ent993;

extern Ent993 *Pes6BallOwnerRecord;

u8 func_00993190(Actor993 *a) {
    s32 d = a->dir;
    s32 i;
    s32 hit = 0;
    Ent993 *e = Pes6BallOwnerRecord;

    for (i = 0; i < 10; i++, e++) {
        if (e->team != a->team || e->state != 4) {
            break;
        }
        if (e->busy) {
            return 0;
        }
        if (a->x * d - e->x * d > 5120.0f) {
            hit = 1;
        }
    }
    return hit;
}
