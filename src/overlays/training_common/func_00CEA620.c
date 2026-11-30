/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

extern void func_002DB580(Scrollbar *bar, u8 visible);

void func_00CEA620(TrainingScrollView *view, u8 visible)
{
    func_002DB580(view->scrollbar, visible);
}
