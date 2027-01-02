/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 lo : 6;
    u8 b6 : 1;
} B;

extern B D_00D395A4[];
extern s32 D_003EB350;

s32 func_00D15420(void) {
    D_003EB350 = 0;
    D_00D395A4[0].b6 = 1;
    return 0;
}
