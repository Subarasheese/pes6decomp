/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

typedef struct {
    u8 lo : 7;
    u8 hi : 1;
} B;

extern B D_00D395A4;

s32 func_00D15320(s32 a) {
    D_00D395A4.hi = a;
    return 0;
}
