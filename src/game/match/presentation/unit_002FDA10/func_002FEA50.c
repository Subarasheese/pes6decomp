/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"
void func_002D4C40(s32);
void func_00305E60(s32, void *);
s32 func_00BD9610(void);
extern char D_0058E5C2[];
extern char D_00CBCDE2[];
void func_002FE9A0(void);
s32 func_002FEA50(s32 arg0) {
    s32 v;
    if (func_00BD9610() == 0) {
        return 0;
    }
    if (*(u8 *)D_00CBCDE2 != 0xFF) {
        v = *(u8 *)D_00CBCDE2 % 23;
    } else {
        v = 1;
    }
    if (*(u8 *)(D_0058E5C2 + v * 0x240) == 0) {
        func_002D4C40(0x25);
    } else {
        func_002D4C40(0x1B);
    }
    func_00305E60(arg0, (void *)func_002FE9A0);
    return 1;
}
