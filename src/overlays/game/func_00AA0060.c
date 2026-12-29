/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 a; u8 pad[0x12]; u8 idx; } Ent;
extern u8 D_00591E53[];
extern u8 D_00591E54[];

u8 func_00AA0060(Ent *e) {
    s32 i = e->idx * 2;
    u8 cur = e->a;
    u8 v = D_00591E53[i];
    if (cur != v && v != 0xFF) {
        return v;
    }
    v = D_00591E54[i];
    if (v == 0xFF) {
        return cur;
    }
    return v;
}
