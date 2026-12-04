#ifndef PES6_FREE_TRAINING_OPTION_MENU_H
#define PES6_FREE_TRAINING_OPTION_MENU_H

#include "pes6/training_selection_transition.h"

typedef struct {
    u8 reserved00[0x549];
    s8 selection;
    u8 reserved54a[2];
    u8 menu[];
} TrainingOptionMenu;

extern TrainingOptionMenu *D_003AE9D0[];
extern s32 func_00308400(void);
extern void SD_call(u32 sound);

#endif
