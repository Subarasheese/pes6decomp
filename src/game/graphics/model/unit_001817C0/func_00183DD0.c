/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/model_vertex.h"

s32 func_00183DD0(ModelVertexPosition *position, ModelVertexPosition *velocity, f32 drag, f32 floor)
{
    position->x += velocity->x;
    position->y += velocity->y;
    position->z += velocity->z;
    if (position->y <= floor) {
        f32 vertical;
        position->y = floor;
        vertical = velocity->y;
        if (!(0.02f <= vertical) && !(vertical <= -0.02f)) {
            velocity->z = 0.0f;
            velocity->y = 0.0f;
            velocity->x = 0.0f;
            return 1;
        }
        velocity->x *= 0.25f;
        velocity->z *= 0.25f;
        velocity->y *= -0.16f;
        return -1;
    }
    if (!(velocity->y <= -2.4f))
        velocity->y -= 0.02f;
    velocity->x *= drag;
    velocity->y *= drag;
    velocity->z *= drag;
    return 0;
}
