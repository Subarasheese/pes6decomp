/* compiler: ee-gcc-2.96 */
#include "pes6/m2c.h"

void func_00198030(s32, s32);
extern s32 D_00602154;
extern s32 D_006025C4;
extern s32 D_011AEB3C[];

void func_001045C8(void) {
    if (D_00602154 == 2 || D_00602154 == 4) {
        func_00198030(D_006025C4, 2);
    } else {
        func_00198030(D_006025C4, *(s32 *)&D_011AEB3C);
    }
}
