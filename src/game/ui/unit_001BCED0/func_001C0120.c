/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/ui_loading_screen.h"

NowLoading Pes6NowLoading = {-1, -1, -1, -1};

s32 func_001C0120(void *work, s32 argument, UiProcess *process)
{
    NowLoading *loading = &Pes6NowLoading;
    loading->display.resource = -1;
    func_001C48E8(loading->display.widgets, 0, sizeof(loading->display.widgets));
    return 1;
}
