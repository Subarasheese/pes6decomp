/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 b0 : 1;
    u8 b1 : 7;
} Bits;

extern Bits D_00D395A5[];

s32 func_00D15630(s32 a) {
    (*(Bits *)&D_00D395A5).b0 = a;
    return 0;
}
