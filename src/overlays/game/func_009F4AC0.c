/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern f32 *D_003E74CC;
extern char D_00591DF0[];

s32 func_009F4AC0(void *arg0, s32 arg1) {
    f32 x;
    f32 step;
    s32 n;

    step = M2C_FIELD(M2C_FIELD(arg0, void **, 4), f32 *, 0x28);
    if (step != *D_003E74CC) {
        n = 0;
        x = step / 2.0f;
        for (;;) {
            x += step;
            if (x > (f32) arg1) {
                return n;
            }
            n += 1;
            if (n >= 0xFF) {
                return n;
            }
        }
    }
    return (s32) ((f32) (arg1 * (*(u8 *)D_00591DF0)) / 60.0f);
}
