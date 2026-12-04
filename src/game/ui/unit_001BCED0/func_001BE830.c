/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

void func_001BE830(s32 fadeStep)
{
    NowLoading *loading = &Pes6NowLoading;
    if (loading)
        loading->image.fadeStep = fadeStep;
}
