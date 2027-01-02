/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    f32 v[12];
} Cfg;

typedef struct {
    s32 slot[8];
    s32 cfg;
    void *fnB;
    void *fnA;
    s32 arg;
    u8 on;
    u8 busy;
    u8 pad[2];
    s32 fixedB;
} State;

void func_001C48E8(void *, s32, s32);
extern char D_003B71A0[];
extern State D_005EFDC0;
void func_0030C1C0(void);
void func_0030C1D0(void);

#pragma opt_unroll_loops off
#pragma opt_propagation off
s32 func_00309600(s32 arg0) {
    Cfg c;
    s32 i;
    State *s;

    func_001C48E8(&D_005EFDC0, 0, 0x38);
    D_005EFDC0.arg = arg0;
    i = 0;
    s = &D_005EFDC0;
    D_005EFDC0.slot[0] = 0;
    i++;
    for (; i < 4; i++) {
        s->slot[i] = 0;
    }
    c = *(Cfg *)D_003B71A0;
    s->fnA = func_0030C1C0;
    s->cfg = *(s32 *)&c;
    if (s->fixedB == 0) {
        s->fnB = func_0030C1D0;
    }
    D_005EFDC0.busy = 0;
    D_005EFDC0.on = 1;
    return 0;
}
