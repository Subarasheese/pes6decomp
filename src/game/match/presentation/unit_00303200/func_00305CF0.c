/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef s32 (*StepFn)(void);

typedef struct {
    u8 pad0[8];
    u32 count;
    StepFn *steps;
} StepList;

typedef struct {
    u8 pad0[0x18];
    StepList *list;
} Task;

s32 func_00305CF0(Task *t) {
    StepList *l;
    u32 i;

    l = t->list;
    for (i = 0; i < l->count; i++) {
        s32 nz;
        nz = !l->steps[i]();
        if (!nz) {
            return 1;
        }
    }
    return 0;
}
