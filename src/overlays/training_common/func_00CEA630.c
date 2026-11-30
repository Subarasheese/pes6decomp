/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_scroll_view.h"

extern void func_002DC1D0(Scrollbar *bar);

void func_00CEA630(TrainingScrollView *view)
{
    func_002DC1D0(view->scrollbar);
    view->scrollbar = 0;
}
