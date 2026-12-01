/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 D_00CBDBB0[13] = {12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 0, 13};

s32 func_00BE1190(s32 slot) {
    return D_00CBDBB0[slot % 13];
}
