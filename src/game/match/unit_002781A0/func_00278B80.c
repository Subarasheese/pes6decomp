/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s16 D_003E7560;
extern s16 D_003E7564;
extern s8 D_003E7568;

void func_00278B80(s16 arg0, s16 arg1, f32 fparg0) {
    D_003E7560 = arg0;
    D_003E7564 = arg1;
    if (fparg0 < 0.0f) { fparg0 *= -1.0f; } if (fparg0 > 1.0f) { fparg0 = 1.0f; }
    D_003E7568 = (u8)(127.0f * fparg0);
}
