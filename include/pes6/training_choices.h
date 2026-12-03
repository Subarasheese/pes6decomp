#ifndef PES6_TRAINING_CHOICES_H
#define PES6_TRAINING_CHOICES_H

#include "types.h"

typedef struct {
    s32 group;
    s32 index;
    s32 value;
} TrainingChoice;

extern TrainingChoice D_00CFE7F0[5][5];
extern s32 D_00CFFED0, D_00CFFED4;
extern s32 func_00CEE880(void), func_00CEE8C0(void);
extern s32 func_00CF0CA0(void), func_00CF0CE0(void);

#endif
