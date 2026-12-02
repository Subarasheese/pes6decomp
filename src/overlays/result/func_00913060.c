/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/result_scroll_rows.h"

s32 func_00913060(void)
{
    s32 first;
    if (D_00923FCC->first > 0) {
        SD_call(0x8400f802);
        --D_00923FCC->first;
        first = D_00923FCC->first;
        func_009133C0(0, first);
        func_009133C0(1, first);
        func_009130E0();
    }
    return 0;
}
