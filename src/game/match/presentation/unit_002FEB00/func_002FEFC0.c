/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

void func_002D4BE0(s32 index);
void func_00305E50(s32);
s32 func_0090F4A0(void);
extern u8 D_0092F0FC[];
extern u8 D_0092F0FF[];

s32 func_002FEFC0(s32 arg0) {
    if (D_0092F0FF[D_0092F0FC[0]] == 0x13 || func_0090F4A0() != 0) {
        func_002D4BE0(3);
        func_00305E50(arg0);
        return 1;
    }
    return 0;
}
