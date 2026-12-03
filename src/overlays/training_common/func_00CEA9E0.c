/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

extern f32 func_00CECD00(f32 *position, f32 target, f32 speed);

s32 func_00CEA9E0(TrainingScrollView *view)
{
    WidgetPosition position;

    if (!view)
        return 0;
    func_001D7BE0(view->widget, &position);
    if (!view->direction)
        return 0;
    switch (view->direction) {
    case TRAINING_SCROLL_TO_ORIGIN:
    case TRAINING_SCROLL_FROM_ORIGIN:
        func_00CECD00(&position.y, view->target.y, view->pendingSpeed);
        if (view->target.y == position.y) {
            view->priorDirection = view->direction;
            view->direction = TRAINING_SCROLL_IDLE;
        }
        func_001D7CE0(view->widget, &position);
        break;
    }
    if (view->priorDirection == TRAINING_SCROLL_TO_ORIGIN) {
        func_002DB960(view->scrollbar,
                      (s32)((view->origin.y - view->target.y) / view->rowHeight),
                      (s32)view->pendingSpeed);
    } else if (view->priorDirection == TRAINING_SCROLL_FROM_ORIGIN) {
        func_002DB960(view->scrollbar,
                      (s32)(1.0f + (view->origin.y - view->target.y) / view->rowHeight),
                      (s32)view->pendingSpeed);
    }
    return 1;
}
