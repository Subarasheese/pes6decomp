/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_directory_page.h"

extern s32 func_0081EC20(s32 mask);
extern s32 SD_call(s32 sound);

s32 func_009E02A0(void) {
    if (D_00A7DEE0 == 0)
        return 2;
    if (*D_00A7DEE0 != 0) {
        return (s32)(u8)*D_00A7DEE0;
    }
    func_009DF7B0();
    if (func_009DF6E0() && func_0081EC20(0x4000)) {
        func_009DFFA0(0);
        *D_00A7DEE0 = 1;
        return *D_00A7DEE0;
    }
    if (func_0081EC20(0x1000)) {
        SD_call(0x84008401);
        func_009DFFA0(0);
        *D_00A7DEE0 = 2;
        return *D_00A7DEE0;
    }
    return 0;
}
