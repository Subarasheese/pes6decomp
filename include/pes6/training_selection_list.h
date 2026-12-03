#ifndef PES6_TRAINING_SELECTION_LIST_H
#define PES6_TRAINING_SELECTION_LIST_H

#include "pes6/menu_text_measure.h"

typedef struct {
    u8 reserved00[0x68];
    s32 ids[32], values[32];
    u8 group[0x38];
    MenuTextLayout *labels[12];
    s32 count;
} TrainingSelection;

extern TrainingSelection *D_003E7E28;
extern s32 func_00CE8B20(s32 index);

#endif
