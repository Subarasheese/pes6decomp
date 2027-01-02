/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_003258F0(s32, u8);
void func_003119B0(u8 *, u8);
s32 func_0030D990(u8);
u16 func_00310400(u8);

s32 func_0031BD50(s32 a, s32 b) {
    u8 bb = b;
    u8 id;
    s32 cnt;
    s32 i;
    s32 found;

    if (func_003258F0(a, bb) != 0x35) {
        return 0;
    }
    func_003119B0(&id, bb);
    found = 0;
    i = 0;
    cnt = 0;
    for (; i < 11; i++) {
        if (func_0030D990(id) == 1) {
            cnt++;
            if (func_00310400(id) == 0x4C6) {
                found = 1;
            }
        }
        id++;
    }
    if (cnt != 3 && found == 0) {
        return 0;
    }
    return 1;
}
