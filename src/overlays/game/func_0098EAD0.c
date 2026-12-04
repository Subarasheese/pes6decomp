/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_pitch.h"
#include "pes6/ball.h"

extern u8 D_00591E67[];
extern u8 D_005926E6[];
extern s32 D_00591F1C[], D_00591F20[], D_00591F38[], D_00591F3C[];

/* The trajectory frame is sampled separately for each output coordinate. */
static inline u8 tacticalPredictionFrame(void)
{
    const volatile u8 *frame = D_005926E6;
    return *frame;
}

void func_0098EAD0(const Pes6MatchPlayer *player, f32 *x, f32 *z)
{
    f32 direction;

    if (func_00B79380()) {
        func_00B798F0(x, z, D_00591E4D[0]);
    } else {
        direction = (f32)player->goalDirection;
        if (Pes6Ball_Current->action == 1) {
            if (D_00591E67[player->team] == 1) {
                *x = (f32)D_00591F1C[0] - 1536.0f * direction;
                *z = (f32)D_00591F20[0];
            } else {
                *x = (f32)D_00591F1C[0];
                *z = (f32)D_00591F20[0];
            }
        } else if (D_00591F38[0] != 0x7fff) {
            *x = (f32)D_00591F38[0];
            *z = (f32)D_00591F3C[0];
        } else {
            *x = Pes6Ball_Current->trajectoryX[tacticalPredictionFrame()];
            *z = Pes6Ball_Current->trajectoryZ[tacticalPredictionFrame()];
        }
    }
}
