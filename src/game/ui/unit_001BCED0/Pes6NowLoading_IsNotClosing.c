/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

s32 Pes6NowLoading_IsNotClosing(void)
{
    NowLoading *loading;
    s32 result;
    result = 0;
    loading = &Pes6NowLoading;
    if (loading && loading->phase < 5)
        result = 1;
    return result;
}
