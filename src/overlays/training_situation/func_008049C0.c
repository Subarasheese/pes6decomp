/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern s32 D_008168E0[], D_008168E4[];
extern u8 *D_003E7E1C;
void func_001D7D60(s32, s32);
s32 func_00CE3CD0(u8 *, s32);

void func_008049C0(void) {
    if (D_008168E0[0] != 0) {
        func_001D7D60(D_008168E4[0], 0);
        func_001D7D60(func_00CE3CD0(D_003E7E1C + 8, 0), 0);
    }
}
