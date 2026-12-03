#ifndef PES6_TRAINING_MENU_PAGES_H
#define PES6_TRAINING_MENU_PAGES_H

#include "pes6/training_menu_layers.h"

enum { TRAINING_PAGE_HISTORY = 10 };
typedef struct {
    TrainingPageCallback pages[TRAINING_PAGE_HISTORY];
    s32 depth;
} TrainingPageHistory;

extern TrainingPageHistory D_00CFEF90, D_00CFEFC0;
extern TrainingPageCallback D_003EB2C4, D_003EB2C0;
extern s32 D_003EB2B4, D_003EB2B8;
extern void func_00264790(void *task, u8 phase);

#endif
