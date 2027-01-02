/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct Task {
    u8 pad0[0x30];
    s32 step;
} Task;

s32 func_00338530(s32 id);
s32 func_00332FA0(void);
extern void (*D_003B7A70[])(Task *t);

s32 func_00356890(Task *t) {
    if (func_00338530(0x3D)) {
        return 0;
    }
    if (func_00332FA0()) {
        return 0;
    }
    D_003B7A70[t->step](t);
    t->step++;
    t->step %= 5;
    return 1;
}
