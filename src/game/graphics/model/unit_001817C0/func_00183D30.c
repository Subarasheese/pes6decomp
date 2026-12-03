/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/model_vertex.h"

s32 func_00183D30(ModelVertexPosition *position, ModelVertexPosition *velocity, f32 limit)
{
    position->x += velocity->x;
    position->y += velocity->y;
    position->z += velocity->z;
    if (!(position->y < limit)) {
        position->y = limit;
        velocity->z = 0.0f;
        velocity->y = 0.0f;
        velocity->x = 0.0f;
        return 1;
    }
    if (velocity->y < 240.0f)
        velocity->y = 1.9f + velocity->y;
    return 0;
}
