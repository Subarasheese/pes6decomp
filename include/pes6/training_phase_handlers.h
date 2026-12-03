#ifndef PES6_TRAINING_PHASE_HANDLERS_H
#define PES6_TRAINING_PHASE_HANDLERS_H

#include "pes6/training_step.h"

typedef s32 (*TrainingPhaseHandler)(TrainingStep *step);

typedef struct {
    u8 reserved00[0x188];
    TrainingPhaseHandler method;
} TrainingPhaseContext;

extern TrainingPhaseContext *D_003E7E1C;
extern void func_002648F0(TrainingStep *step), func_002648E0(TrainingStep *step);
extern void func_002646E0(TrainingStep *step);
extern s32 func_002646D0(TrainingStep *step);

#endif
