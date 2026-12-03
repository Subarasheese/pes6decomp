/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma opt_propagation off
#include "pes6/training_selection_transition.h"

typedef struct {
    u8 reserved00[2];
    s8 active, selection, phase, reserved05[3];
    s8 pending;
    u8 reserved09[3];
    s32 menu;
} TrainingPhase;
extern TrainingPhase *D_003AE9D0;
extern void SD_call(u32 sound);

s32 func_008FDC50(s32 unused0, s32 unused1, s32 unused2, s32 event)
{
    s32 result = 0;
    SD_call(0x84008401);
    if (D_003AE9D0->active && D_003AE9D0->phase == 1) {
        D_003AE9D0->selection = 0;
        D_003AE9D0->phase = 0;
    } else {
        func_0026B580(&D_003AE9D0->menu, 4, event);
        result = 2;
        D_003AE9D0->pending = -1;
    }
    return result;
}
