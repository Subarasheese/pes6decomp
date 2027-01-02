/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern s32 D_008A4398[];
extern u8 D_008A5F70[];
extern s16 D_008AA0E2[];

s32 func_008244E0(void) {
    if (D_008A4398[0] == 0 || D_008A5F70 == 0) {
        return -1;
    }
    return D_008AA0E2[0];
}
