/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern int func_0027B5C0(int);
extern void func_0027C230(s32, s32);
extern char D_003AAF60[];
void func_00297C40(s32 arg0, s32 arg1) {
    s32 x = arg0;
    switch (arg0) {
    case 0x26:
        x += (*(u8 (**)(s32))D_003AAF60)(arg1);
        break;
    }
    func_0027C230(func_0027B5C0(x), 0);
}
