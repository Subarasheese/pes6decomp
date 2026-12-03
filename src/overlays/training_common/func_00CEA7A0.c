/* compiler: mwcc-3.0.1b151 */
#include "pes6/training_scroll_view.h"

s32 func_00CEA7A0(TrainingScrollView *view, f32 value)
{
    if (!view)
        return 0;
    view->speed = value;
    return 1;
}
