/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

s32 func_001BE610(void)
{
    NowLoading *loading = &Pes6NowLoading;
    if (!loading)
        return 0;
    if (func_001E6E10(loading->next)) {
        loading->ready = 1;
        loading->current = loading->next;
        return 1;
    }
    loading->ready = 0;
    return 0;
}
