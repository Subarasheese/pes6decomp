/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[8];
    u8 on : 1;
    u8 : 7;
    u8 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 : 5;
    u8 pad1[10];
} Ent;

extern Ent *D_003EA8AC;

static inline void set_b2(Ent *p, s32 i, s32 v) {
    if (p != 0) {
        p[i].b2 = !!v;
        p[i].on = 1;
    }
}

static inline void set_b1(Ent *p, s32 i, s32 v) {
    p[i].b1 = v;
    p[i].on = 1;
}

void func_00C92DD0(s32 arg0) {
    s32 i;
    Ent *p;

    for (i = 0; i < 2; i++) {
        p = D_003EA8AC;
        if (p != 0) {
            set_b2(p, i, arg0);
            set_b1(p, i, arg0);
        }
    }
}
