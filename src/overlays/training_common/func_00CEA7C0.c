/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

static inline f32 magnitude(f32 value)
{
    return value < 0.0f ? -value : value;
}

s32 func_00CEA7C0(TrainingScrollView *view)
{
    f32 distance;

    if (view->direction)
        return 0;
    func_001D7BE0(view->widget, &view->target);
    distance = magnitude(view->target.y - view->origin.y);
    if (magnitude(distance - view->scrollHeight) < 0.001f)
        return 0;
    view->pendingDistance = trainingRowHeight(view);
    view->direction = TRAINING_SCROLL_FROM_ORIGIN;
    view->pendingSpeed = trainingScrollSpeed(view);
    if (magnitude(distance - view->scrollHeight) < view->rowHeight) {
        view->target.y -= view->scrollHeight - distance;
        if (view->scrollHeight - distance <= 0.0f)
            return 0;
    } else {
        view->target.y -= view->rowHeight;
    }
    return 1;
}
