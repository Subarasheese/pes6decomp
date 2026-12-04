#ifndef PES6_TRAINING_ROWS_H
#define PES6_TRAINING_ROWS_H

#include "pes6/training_scroll_view.h"

enum { TRAINING_VISIBLE_ROWS = 14, TRAINING_ROW_LIMIT = 36 };

extern s16 D_00CFF3A0[];
extern s32 D_00CFF4EC[];
extern void *D_00CFF528[];
extern s32 func_00CE7830(void);
extern f32 func_00CEA6A0(TrainingScrollView *view);

static inline s32 trainingRowIndex(s32 row)
{
    f32 steps = (f32)(func_00CE7830() - TRAINING_VISIBLE_ROWS);
    f32 offset = steps * func_00CEA6A0(&D_00CFF420);
    return (s32)((f32)row + (0.5f + offset));
}

static inline s16 trainingRowId(s32 row)
{
    return D_00CFF3A0[trainingRowIndex(row)];
}

#endif
