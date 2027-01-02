/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 lo : 6;
    u8 b6 : 1;
} B;

extern B D_008B14CD[];

s32 func_0084A620(s32 a) {
    s32 r = a;
    D_008B14CD[0].b6 = a;
    return r;
}
