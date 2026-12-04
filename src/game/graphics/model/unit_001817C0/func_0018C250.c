/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma no_branch_likely on
#include "types.h"

typedef struct {
    u16 value;
    u8 state, active;
} ModelEntry;

typedef struct {
    s32 mode;
    ModelEntry entries[4];
} ModelState;

extern ModelState *volatile D_00520130[];
extern s16 D_0051FFB2[];
extern void *func_00153FE0(s32 heap, s32 bytes);

void func_0018C250(void)
{
    if (!D_00520130[0]) {
        ModelState *state = func_00153FE0(D_0051FFB2[0], sizeof(*state));
        D_00520130[0] = state;
        if (state) {
            state->mode = 0;
            D_00520130[0]->entries[0].active = 0;
            D_00520130[0]->entries[1].active = 0;
            D_00520130[0]->entries[2].active = 0;
            D_00520130[0]->entries[3].active = 0;
        }
    }
}
