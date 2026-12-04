/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"

extern s32 func_00246630(u16 option);
void func_009398F0(void) {
    s32 i;
    for (i = 0; i < 7; ++i) {
        if (func_00246630((u16)(0x39 + i)) == 1)
            D_003E77B0->unlockedOptions |= 1 << i;
    }
}