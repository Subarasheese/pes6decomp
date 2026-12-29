/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern f32 *D_003E74CC;
extern char D_00CBCAF0[];

void func_00B3C3C0(s32 arg0) {
    f32 zero = 0.0f;
    f32 d = *D_003E74CC;
    if (d != zero) {
        s32 off = (arg0 & 0xFFFF) << 2;
        (*(s32 *)D_00CBCAF0) = (s32) ((f32) M2C_FIELD(off + (s32)D_003E74CC, s32 *, 0x2FD8) / d);
    }
}
