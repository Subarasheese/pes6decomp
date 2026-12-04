#ifndef PES6_TRAINING_CARD_SELECTION_H
#define PES6_TRAINING_CARD_SELECTION_H

#include "pes6/card_selection_grid.h"

enum { TRAINING_CARD_SPECIAL_ID = 0x126 };

typedef struct {
    CardSelectionGrid *grid;
    s32 result;
    u16 selectedId;
} TrainingCardSelection;

extern TrainingCardSelection D_00CFFCFC;
extern s32 D_00CFFCEC;
s32 func_00CEAD10(void);

static inline s32 trainingCardIsSpecial(void)
{
    if (!D_00CFFCFC.grid && D_00CFFCFC.selectedId == TRAINING_CARD_SPECIAL_ID)
        return 1;
    if (D_00CFFCFC.grid && func_002EBF80(D_00CFFCFC.grid) == TRAINING_CARD_SPECIAL_ID)
        return 1;
    return 0;
}

static inline s32 trainingCardIsLocked(void)
{
    if (!D_00CFFCFC.grid)
        return 0;
    if (func_002EBEF0(D_00CFFCFC.grid) == 0)
        return 1;
    return 0;
}

#endif
