/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

void func_001BE8E0(s32 message)
{
    NowLoading *loading = &Pes6NowLoading;
    if (loading && !loading->ready) {
        if (!message)
            loading->message = 1;
        else
            loading->message = message;
    }
}
