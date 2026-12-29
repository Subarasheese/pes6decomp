/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern void *Pes6Ball_Current;

s32 func_00A10780(void) {
    s32 a = (s32) M2C_FIELD(Pes6Ball_Current, f32 *, 0x47C);
    s32 b;
    a = a > 0 ? a : -a;
    if (a > 0x3408) {
        b = (s32) M2C_FIELD(Pes6Ball_Current, f32 *, 0xB7C);
        b = b > 0 ? b : -b;
        if (b < 0x401) {
            return (M2C_FIELD(Pes6Ball_Current, f32 *, 0x7FC) > -592.0f) ^ 1;
        }
    }
    return 0;
}
