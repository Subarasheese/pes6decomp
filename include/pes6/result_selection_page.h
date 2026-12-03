#ifndef PES6_RESULT_SELECTION_PAGE_H
#define PES6_RESULT_SELECTION_PAGE_H

#include "pes6/training_selection_transition.h"

typedef struct {
    s16 current, selected;
    u8 reserved04[0x38 - 4];
    u8 menu[0x94 - 0x38];
    s32 port;
    TrainingSelectionTransition *transition;
} ResultSelectionPage;

extern ResultSelectionPage *D_00923FC8;
extern char D_00921D44[];

#endif
