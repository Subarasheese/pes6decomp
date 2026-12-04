/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

s32 func_001C0160(void)
{
    NowLoading *loading = &Pes6NowLoading;
    s32 ready = 0;
    if (updateScreenTexture() && !(loading->image.bank->order & 1))
        ready = 1;
    if (loading->cycles >= 2)
        return 0;
    if (((u32)loading->track - 7u) < 2) {
        if (updateScreenTexture() && loading->duration <= 0)
            ready = 1;
        else if (loading->duration)
            loading->duration--;
    }
    return ready;
}
