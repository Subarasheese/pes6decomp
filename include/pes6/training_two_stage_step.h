#ifndef PES6_TRAINING_TWO_STAGE_STEP_H
#define PES6_TRAINING_TWO_STAGE_STEP_H

#include "pes6/training_phase_handlers.h"

extern u8 D_003E9E89, D_003E9E88;

static inline s32 updateTrainingTwoStageStep(TrainingStep *step, s32 initializeFlags) {
    s32 finished = 0;
    func_002648F0(step);
    switch ((u8)func_002646D0(step)) {
    case 0:
        func_002646E0(step);
        break;
    case 1:
        if (initializeFlags) {
            D_003E9E89 = 0x3f;
            D_003E9E88 = 0;
        }
        func_002646E0(step);
        /* fall through */
    case 2:
        if (func_00CD5030(step, 0))
            func_002646E0(step);
        break;
    case 3:
        if (func_00CD4CB0(step, 0))
            func_002646E0(step);
        break;
    case 4:
        finished = 1;
        break;
    }
    func_002648E0(step);
    return finished;
}

#endif
