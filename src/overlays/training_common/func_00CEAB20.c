/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

void func_00CEAB20(TrainingScrollView *view)
{
    s32 total, visible;

    if (!view)
        return;
    func_001D7BE0(view->widget, &view->origin);
    total = (s32)((view->scrollHeight + view->visibleHeight) / view->rowHeight);
    visible = (s32)(view->visibleHeight / view->rowHeight);
    if (!view->scrollbar)
        view->scrollbar = func_002DC210(0, total, visible + 1, view->anchor.y, view->scrollHeight);
    func_002DB600(view->scrollbar, &view->anchor);
    func_002DBF40(view->scrollbar, total, visible + 1);
}
