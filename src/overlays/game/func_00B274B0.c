/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
extern char D_00591C09[];
static inline s32 inrange(s32 x) { s32 f = 0; if (0 < x && x < 0x17) f = 1; return f; }
s32 func_00B274B0(s32 arg0) {
    s32 r = 1;
    if (*(u8 *)D_00591C09 == 5) {
        if (inrange(arg0 & 0xFF) == 0) r = 0;
    }
    return r;
}
