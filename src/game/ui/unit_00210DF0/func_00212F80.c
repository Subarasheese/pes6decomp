/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_003E9A00;
void func_001F3D10(s32);

void func_00212F80(u8 *p) {
    p = p ? p : D_003E9A00;
    if (p) {
        func_001F3D10(*(s32 *)(p + 0x590));
    }
}
