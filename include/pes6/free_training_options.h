#ifndef PES6_FREE_TRAINING_OPTIONS_H
#define PES6_FREE_TRAINING_OPTIONS_H

#include "pes6/training_selection_transition.h"

typedef struct {
    u8 reserved00[0x2c];
    s32 option, setting30, setting34, setting38;
    u16 setting3c, reserved3e;
    s32 setting40;
    u8 reserved44[0xe5 - 0x44];
    s8 optionSelection;
    u8 reservedE6[6];
    TrainingSelectionTransition *transition;
    u8 reservedF0[0x149 - 0xf0];
    s8 secondSelection;
    u8 reserved14A[6];
    TrainingSelectionTransition *secondTransition;
    u8 reserved154[0x528 - 0x154];
    void *allocation;
    u8 menu[0x56c - 0x52c];
    void *resource;
} FreeTrainingOptions;

extern FreeTrainingOptions *D_003AE9D0;

#endif
