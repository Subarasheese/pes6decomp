/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

void func_002E9220(s32, u8);
s32 func_00214A10(s32);
void func_002149D0(s32);
extern s8 D_003E9E28;
extern s32 D_003E9E3C;

static inline void clear(u8 *p, s32 n) {
    if (p != 0) {
        do {
            *p++ = 0;
        } while (--n);
    }
}

void func_0063A880(void) {
    s32 v;
    clear((u8 *)&v, 4);
    func_002E9220(0, 0);
    if (func_00214A10(D_003E9E3C) == 1) {
        D_003E9E28 = 0;
    }
    func_002149D0(v);
    func_002149D0(D_003E9E3C);
}
