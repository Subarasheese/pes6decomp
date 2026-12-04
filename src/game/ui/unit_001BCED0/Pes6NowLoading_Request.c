/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

void Pes6NowLoading_Request(s32 open)
{
    NowLoading *loading = &Pes6NowLoading;
    if (loading) {
        if (open)
            loading->start = 1;
        else
            loading->closing = 1;
        loading->image.fadeStep = 32;
        if (!open) {
            func_001ED880(loading->image.bank, 1.0f);
            func_001ED840(loading->image.bank, 1);
        }
    }
}
