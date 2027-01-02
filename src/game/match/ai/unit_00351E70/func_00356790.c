/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern u8 Pes6MatchFlow_GetState(s32);
extern s32 func_00C01090(s32);

s32 func_00356790(s32 *out) {
    s32 r;
    s32 m;

    if (Pes6MatchFlow_GetState(1) == 12) {
        m = 0;
        m |= func_00C01090(20);
        m |= func_00C01090(21);
        m |= func_00C01090(22);
        m |= func_00C01090(23);
        if (m != 0) {
            r = 1;
        } else {
            m = 0;
            m |= func_00C01090(24);
            m |= func_00C01090(25);
            m |= func_00C01090(26);
            m |= func_00C01090(27);
            m |= func_00C01090(28);
            m |= func_00C01090(29);
            if (m != 0) {
                r = 2;
            }
        }
    } else {
        *out = 3;
        return 0;
    }
    *out = r;
    return 1;
}
