#ifndef PES6_TRAINING_MENU_PAGE_SELECTION_H
#define PES6_TRAINING_MENU_PAGE_SELECTION_H

#include "pes6/training_selection_transition.h"

typedef struct {
    u8 reserved00[0x20];
    s32 option;
    u8 reserved24[0xc0 - 0x24];
    s8 locked, reservedc1[2], selection, reservedc4, page;
    u8 reservedc6[6];
    TrainingSelectionTransition *transition;
} TrainingMenuSelection;

extern TrainingMenuSelection *D_003AE9D0;

#endif
