/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s16 t;
    s32 v;
    u8 k;
} M;

extern s32 D_008B14D0[];
s32 Pes6MatchFlow_GetState(s32);
void func_00844D40(s32, s32, M *, s32);

s32 func_00856B10(void) {
    M m;
    m.t = 0x15;
    m.v = D_008B14D0[0];
    m.k = Pes6MatchFlow_GetState(2);
    func_00844D40(9, 0, &m, 12);
    return 0;
}
