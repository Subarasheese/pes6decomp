/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

s32 Pes6NowLoading_IsIdle(void)
{
    NowLoading *loading = &Pes6NowLoading;
    s32 result = 1;
    if (loading && loading->phase >= 2 && loading->phase < 7)
        result = 0;
    return result;
}
