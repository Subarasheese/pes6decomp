/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

typedef struct {
    u8 lo : 6;
    u8 b6 : 1;
} B;

extern B D_00D395A4;

s32 func_00D153F0(void) {
    D_00D395A4.b6 = 0;
    return 0;
}
