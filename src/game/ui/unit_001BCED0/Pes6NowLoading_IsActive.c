/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

s32 Pes6NowLoading_IsActive(void)
{
    NowLoading *loading;
    s32 active;
    active = 0;
    loading = &Pes6NowLoading;
    if (loading) {
        s32 phase = loading->phase;
        if (phase > LOADING_IDLE)
            active = 1;
    }
    return active;
}
