/* compiler: mwcc-3.0.1b151 */
#include "pes6/training_scroll_view.h"

s32 func_00CEA780(TrainingScrollView *view, f32 value)
{
    if (!view)
        return 0;
    view->rowHeight = value;
    return 1;
}
