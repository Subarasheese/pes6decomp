/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern s32 D_00CE4F4C[], D_00CE500C[];

s32 func_00BC9F00(void) {
    s32 r;
    if (D_00CE4F4C[0] == 1) {
        r = 0;
    } else {
        r = 1;
        if (D_00CE500C[0] == 1) {
            r = 0;
        }
    }
    return r;
}
