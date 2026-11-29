/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_submode.h"

extern u8 D_00CCBD1D[], D_00CCBD20[];

void func_00C706C0(s32 value) {
    if (D_00591C09[0] == 5)
        value = 0;
    D_00CCBD1D[0] = value;
    D_00CCBD20[0] = value;
}
