/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 func_00A9C640(void *);
extern s32 func_009B30B0(s32, u16);

s32 func_00C484F0(void *arg0, u16 arg1, s32 arg2) {
    s32 d = (arg2 == 0) ? 1 : -1;

    arg1 -= (u16)(d << 13);
    if ((u16)func_009B30B0(func_00A9C640(arg0), arg1) < 0x21) {
        return 1;
    }
    return 0;
}
