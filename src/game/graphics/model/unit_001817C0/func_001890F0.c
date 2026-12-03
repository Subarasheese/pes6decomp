/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/model_points.h"

s32 func_001890F0(s32 index, ModelVertexPosition *position, f32 *scale, s16 *first, s16 *second)
{
    ModelPoints *list = D_00520090->list;
    ModelPoint *point;

    if (!list->count)
        return 0;
    point = &list->entries[index];
    *position = point->position;
    *scale = point->scale;
    *first = point->first;
    *second = point->second;
    return 1;
}
