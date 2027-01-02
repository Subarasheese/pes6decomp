/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0xA8];
    s32 a0;
    s32 a1;
    s32 b0;
    s32 b1;
    s32 c0;
    s32 c1;
} C310Stats;

void func_002C3130(C310Stats *, u8);

s32 func_00310E70(s32 *out, s32 team) {
    C310Stats st;
    s32 a;
    s32 b;
    s32 c;
    s32 best;

    func_002C3130(&st, team);
    a = st.a0 + st.a1;
    b = st.b0 + st.b1;
    c = st.c0 + st.c1;
    best = (((c < b) ? b : c) < a) ? a : ((c < b) ? b : c);
    if (best == a) {
        *out = 4;
    } else if (best == b) {
        *out = 7;
    } else {
        *out = 3;
    }
    return 1;
}
