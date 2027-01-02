/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[8];
    u8 on : 1;
    u8 : 7;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 : 5;
    u8 pad1[10];
} Ent;

extern Ent *D_003EA8AC;

static inline void set_b0(Ent *p, s32 i, s32 v) {
    p[i].b0 = v;
    p[i].on = 1;
}
void func_00C92D20(s32 arg0, s32 arg1) {
    Ent *p = D_003EA8AC;
    if (p != 0) {
        switch (arg1) {
        case 1:
            if (!p[arg0].b0) set_b0(p, arg0, 1);
            break;
        default:
            if (p[arg0].b0) set_b0(p, arg0, 0);
            break;
        }
    }
}
