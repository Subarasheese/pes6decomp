/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
} Nib;

extern char D_00CBBF20[];

/* Returns the high nibble and clears it. */
s32 func_00B23EF0(void) {
    s32 r = 0;
    s32 old = ((Nib *)D_00CBBF20)->hi;

    ((Nib *)D_00CBBF20)->hi = 0;
    r |= old;
    return r;
}
