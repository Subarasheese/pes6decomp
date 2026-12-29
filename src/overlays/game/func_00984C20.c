/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern u8 D_00591EF2[];

void func_00984C20(u8 idx, u8 mask) {
    D_00591EF2[idx] &= (u8)(mask ^ 0xFF);
}
