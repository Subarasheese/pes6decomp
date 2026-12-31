/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 state;
    u8 id;
    u8 pad2[6];
    u8 busy;
    u8 pad9[0x1F];
} Ent28;

extern Ent28 D_00592800[];
extern u8 D_0059295B[];

/* Returns 1 when an entry uses this id. */
s32 func_00997360(s32 id) {
    s32 v;
    s32 i;
    Ent28 *p;
    s32 r;

    r = 0;
    v = D_0059295B[id];
    if (0 <= v && v < 8) {
        r = 1;
    } else {
        p = D_00592800;
        for (i = 0; i < 8; i++) {
            v = p->state;
            if (0 <= v && v < 8 && id == p->id) {
                r = 1;
                break;
            }
            p++;
        }
    }
    return r;
}
