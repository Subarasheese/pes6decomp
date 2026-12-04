/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_resources.h"

extern TrainingRosterPage *D_003AE9D0;
extern s32 func_008FA910(void *group, s8 *opacity);
extern void func_008FD320(TrainingWidgetResource *resource, s64 opacity);
extern void func_001EEDA0(void *widget, u8 opacity);

s32 func_00901E10(void)
{
    s32 i, result;
    result = func_008FA910(D_003AE9D0->group, &D_003AE9D0->opacity);
    for (i = 0; i < 23; ++i) {
        TrainingWidgetResource *resource = D_003AE9D0->rows[i].resource;
        if (resource) {
            func_008FD320(resource, D_003AE9D0->opacity);
            func_001EEDA0(D_003AE9D0->rows[i].firstMarker, (u8)D_003AE9D0->opacity);
            func_001EEDA0(D_003AE9D0->rows[i].secondMarker, (u8)D_003AE9D0->opacity);
        }
    }
    return result;
}
