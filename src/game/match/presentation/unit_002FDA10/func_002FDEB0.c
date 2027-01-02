/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 pad0[2];
    s32 kind;
    u8 mode;
} Info;

Info *Pes6MemRegion_Get(s32);
void func_002D4970(s32);
void func_00305E50(s32);
s32 func_0090F4A0(void);
s32 func_0090F550(void);

s32 func_002FDEB0(s32 arg) {
    Info *p = Pes6MemRegion_Get(5);
    s32 m;
    if (p->kind == 7 && p->mode == 2 && func_0090F4A0()) {
        func_00305E50(arg);
    }
    switch (func_0090F550()) {
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    case 4:
        m = 3;
        break;
    case 7:
        m = 5;
        break;
    case 8:
        m = 4;
        func_002D4970(m);
        func_00305E50(arg);
        break;
    case 0:
    case 3:
    case 5:
    case 6:
    default:
        m = 2;
        break;
    }
    func_002D4970(m);
    return 1;
}
