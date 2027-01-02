/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_0065EDC0[4];
void func_002F2E80(u8 *);

void func_00654A70(u8 a) {
    u8 **q = D_0065EDC0;
    if (q != 0 && *q != 0) {
        if (a == 1) {
            func_002F2E80(*q);
        } else {
            *(s32 *)(*q + 0x9FC) = 0;
        }
    }
}
