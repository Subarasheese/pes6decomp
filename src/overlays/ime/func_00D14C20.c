/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

typedef struct {
    u8 lo : 5;
    u8 b5 : 1;
} B;

extern B D_00D395A4;
extern s32 D_00D3959C[];

s32 func_00D14C20(s32 a) {
    if (a > 0) {
        D_00D3959C[0] = a;
    }
    D_00D395A4.b5 = 1;
    return 0;
}
