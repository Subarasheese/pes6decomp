/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

s32 func_00CEA910(TrainingScrollView *view)
{
    f32 delta;

    if (view->direction)
        return 0;
    func_001D7BE0(view->widget, &view->target);
    delta = view->target.y - view->origin.y;
    if (!(delta <= -0.001f))
        return 0;
    view->pendingDistance = trainingRowHeight(view);
    view->direction = TRAINING_SCROLL_TO_ORIGIN;
    view->pendingSpeed = trainingScrollSpeed(view);
    delta = view->origin.y - view->target.y;
    if (delta <= view->rowHeight)
        view->target.y += delta;
    else
        view->target.y += view->rowHeight;
    return 1;
}
