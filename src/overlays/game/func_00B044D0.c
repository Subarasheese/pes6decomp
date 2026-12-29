/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u32 func_00208310(s32);
extern u8 *D_003E74CC;

s32 func_00B044D0(s32 arg0, s32 arg1) {
    u16 *p = (u16 *)func_00208310((u16)arg0);
    s32 a = ((arg1 & 0xFFFF) * 0xB6) * p[4];
    return (a * 2 / ((s32 *)(D_003E74CC + 0x2FD8))[(u16)arg0]) & 0xFFFF;
}
