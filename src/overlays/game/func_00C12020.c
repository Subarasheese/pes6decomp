/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_pitch_grid.h"

typedef f32 (*PitchSample)(const void *field, s32 column, s32 row);
extern PitchSample D_00CB3390[PITCH_VIEW_KINDS];

f32 func_00C12020(const PitchView *view, s32 column, s32 row)
{
    f32 value = 0.0f;
    if (view && view->kind < PITCH_VIEW_KINDS)
        value = D_00CB3390[view->kind](view->field, column, row);
    return value;
}
