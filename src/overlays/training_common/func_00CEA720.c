/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

extern s32 func_001D7A20(void *widget, ScrollbarAnchor *position, u16 anchor);

s32 func_00CEA720(TrainingScrollView *view, void *widget, s32 anchor)
{
    ScrollbarAnchor position;

    if (!view)
        return 0;
    func_001D7A20(widget, &position, anchor);
    view->anchor = position;
    return 1;
}
