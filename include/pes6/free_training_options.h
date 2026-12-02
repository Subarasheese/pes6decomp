#ifndef PES6_FREE_TRAINING_OPTIONS_H
#define PES6_FREE_TRAINING_OPTIONS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x10];
    s16 phase;
} TrainingSelectionTransition;

typedef struct {
    u8 reserved00[0x2c];
    s32 option, setting30, setting34, setting38;
    u16 setting3c, reserved3e;
    s32 setting40;
    u8 reserved44[0xec - 0x44];
    TrainingSelectionTransition *transition;
} FreeTrainingOptions;

extern FreeTrainingOptions *D_003AE9D0[];
extern void func_00C99AD0(TrainingSelectionTransition *transition, s32 choice);

#endif
