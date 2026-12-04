/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_feature_resources.h"

extern s32 func_00246550(s32 feature);

s32 func_00BF3870(s32 resource)
{
    s32 feature = editFeatureForResource(resource);
    if (feature == -1)
        return 1;
    return func_00246550(feature);
}
