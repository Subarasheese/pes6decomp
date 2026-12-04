#ifndef PES6_TRAINING_SELECTION_TRANSITION_H
#define PES6_TRAINING_SELECTION_TRANSITION_H

#include "types.h"

typedef struct {
    u8 reserved00[0x10];
    s16 phase;
} TrainingSelectionTransition;

extern void func_00C99AD0(TrainingSelectionTransition *transition, s32 choice);
extern void func_00C99A90(TrainingSelectionTransition *transition);
extern void func_0026B580(void *owner, s32 menu, s32 choice);

#endif
