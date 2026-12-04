/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball_model_animation.h"

void func_0027B6D0(AnimatedBallModel *model, s32 loop)
{
    if (!model->state->animation->playing)
        return;
    model->state->animation->frame += model->state->animation->step;
    if (model->state->animation->mode) {
        model->state->animation->flags = 0;
        model->state->animation->flags |= 0x40;
    } else {
        model->state->animation->flags = 0;
    }
    model->state->animation->event = 0;
    if (loop == 1) {
        if (!(model->state->animation->frame < model->state->animation->end))
            model->state->animation->frame = 0.0f;
    } else if (!(model->state->animation->frame < model->state->animation->end)) {
        model->state->animation->frame = model->state->animation->end;
    }
}
