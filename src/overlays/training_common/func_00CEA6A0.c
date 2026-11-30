/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

f32 func_00CEA6A0(TrainingScrollView *view)
{
    WidgetPosition position;
    f32 fraction;

    if (!view->widget)
        return 0.0f;
    func_001D7BE0(view->widget, &position);
    position.y -= view->origin.y;
    fraction = position.y / view->scrollHeight;
    return fraction < 0.0f ? -fraction : fraction;
}
