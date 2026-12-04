/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

void func_001BE930(void)
{
    UiProcess *process = D_003E9934;
    if (process) {
        NowLoading *loading;
        LoadingWidgets *display;
        Pes6Process_GetWork(process);
        loading = (void *)&Pes6NowLoading;
        display = &loading->display;
        if (loading->display.widgets[0])
            releaseLoadingDisplay(display);
        func_001BF780(&loading->image);
        D_003E9934 = 0;
        func_001BBC20(process);
        D_003E9934 = 0;
    }
}
