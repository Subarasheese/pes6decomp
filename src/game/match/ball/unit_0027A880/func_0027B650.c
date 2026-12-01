/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball_model_animation.h"

s32 func_0027B650(const AnimatedBallModel *model)
{
    const BallAnimation *anim = model->state->animation;

    if (anim->frame == 0.0f)
        return 1;
    if (anim->playing) {
        s32 done = 1;
        if (anim->frame < anim->end)
            done = 0;
        return done;
    }
    return 0;
}
