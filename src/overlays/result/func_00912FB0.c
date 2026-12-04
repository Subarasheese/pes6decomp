/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/result_scroll_rows.h"

extern s8 D_0058D7AA[];

s32 func_00912FB0(void)
{
    s32 visible, last;
    if (!D_0058D7AA[0])
        visible = 12;
    else
        visible = 9;
    if (D_00923FCC->first < D_00923FCC->count - visible) {
        SD_call(0x8400f802);
        ++D_00923FCC->first;
        last = D_00923FCC->first + visible - 1;
        func_009133C0(0, last);
        func_009133C0(1, last);
        func_009130E0();
    }
    return 0;
}
