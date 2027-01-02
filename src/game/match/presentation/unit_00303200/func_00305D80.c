/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef s32 (*StepFn)(void);

typedef struct {
    u32 count;
    StepFn *steps;
    u8 pad8[0x24 - 8];
    s32 result;
} StepList;

typedef struct {
    u8 pad0[0x18];
    StepList *list;
} Task;

s32 func_00305D80(Task *t) {
    StepList *l;
    u32 i;
    s32 r;

    l = t->list;
    for (i = 0; i < l->count; i++) {
        s32 nz;
        r = l->steps[i]();
        nz = !r;
        if (!nz) {
            l->result = r;
            return 1;
        }
    }
    return 0;
}
