/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball.h"

extern f32 *D_003E74CC;
extern void Pes6Ball_IntegratePhysics(s32 predict, u8 *state, u8 *speed, f32 *vy, f32 *x, f32 *y, f32 *z,
                          u16 *direction, f32 dt, u8 *spin, u8 *curl, u8 *curlDirection, u8 *player);

void func_00285080(s32 frames)
{
    if (frames == 0)
        frames = 1;
    Pes6Ball_IntegratePhysics(1, &Pes6Ball_Current->prediction.state, Pes6Ball_Current->prediction.speed,
                  &Pes6Ball_Current->prediction.vy, &Pes6Ball_Current->prediction.x,
                  &Pes6Ball_Current->prediction.y, &Pes6Ball_Current->prediction.z,
                  &Pes6Ball_Current->prediction.direction, (f32)frames * *D_003E74CC,
                  Pes6Ball_Current->prediction.spin, Pes6Ball_Current->prediction.curl,
                  &Pes6Ball_Current->prediction.curlDirection, 0);
}
