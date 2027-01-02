/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern char D_00CCBDF4[];

/* Returns the slot direction, flipped when z is negative. */
void func_00C76AE0(f32 *x, f32 *y) {
    char *p = *(char **)D_00CCBDF4;
    f32 zero = 0.0f;
    f32 a = zero;
    f32 b = zero;

    if (p != 0) {
        a = *(f32 *)(p + 0x1CC);
        b = *(f32 *)(p + 0x1D0);
        if (*(f32 *)(p + 0x1D4) < zero) {
            a = -a;
            b = -b;
        }
    }
    if (x != 0) {
        *x = a;
    }
    if (y != 0) {
        *y = b;
    }
}
