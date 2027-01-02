/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x24];
    s32 idx;
    s32 res;
} State;

typedef struct {
    u8 pad0[0x18];
    State *state;
} Ctx;

extern s32 D_003B4ED0[];

s32 func_00301BA0(Ctx *);
s32 func_00305C60(Ctx *, s32);
void func_002D4C40(s32);
void func_00305E60(Ctx *, void *);
void func_00301D90(void);

s32 func_00301E70(Ctx *c) {
    State *s;
    s32 idx;

    s = c->state;
    idx = func_00301BA0(c);
    s->idx = idx;
    if (idx != 0xFF) {
        if (func_00305C60(c, D_003B4ED0[idx]) == 1) {
            s->idx = 0xFF;
            return 0;
        }
        func_002D4C40(D_003B4ED0[s->idx]);
        s->res = D_003B4ED0[s->idx];
        func_00305E60(c, func_00301D90);
        return 1;
    }
    return 0;
}
