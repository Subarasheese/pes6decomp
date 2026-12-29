/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
extern u8 D_00591C09[];
extern s32 D_00591C0C[];
extern s32 D_00591C10[];
s32 func_00B29BD0(void) {
    s32 v;
    if (D_00591C09[0] == 5) v = D_00591C0C[0]; else v = 5;
    if (v == 0) return D_00591C10[0];
    return 5;
}
