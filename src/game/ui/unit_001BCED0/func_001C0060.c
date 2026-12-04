/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

s32 func_001C0060(void *work)
{
    NowLoading *loading = (void *)&Pes6NowLoading;
    clearLoadingWidgets(loading);
    func_001BF780(&loading->image);
    D_003E9934 = 0;
    return 1;
}
