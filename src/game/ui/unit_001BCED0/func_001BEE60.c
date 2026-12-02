/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

s32 func_001BEE60(NowLoading *loading, s32 *phase)
{
    s32 complete = 0, current = *phase;
    s32 fadeDone = fadeLoadingImage(&loading->image, 0);
    if (fadeDone && loading->current != 1) {
        void *resource = func_001E6E10(loading->current);
        if (resource) {
            func_001E6C50(resource);
            loading->ready = 0;
            func_001EDD90(loading->image.bank);
            loading->image.bank = 0;
            loading->image.quad = 0;
        }
    }
    if (func_00152130(0, 42))
        complete = 1;
    *phase = current;
    return complete;
}
