/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u16 D_00CE5BE8[];
extern s32 D_00CE5BEC[];
extern void func_00B91440(s32 id), func_00B91490(s32 id), func_00B91590(s32 id, s32 visible),
    func_00BC3FB0(s32 state), func_00BE6D60(u16 id), func_00BE6F80(void),
    func_00BF45D0(s32 side, u16 id, s16 index, s32 option, s32 flags),
    func_00BF77A0(u16 index, s32 enabled), func_00BF7CF0(s32 value),
    func_00C1B420(s32 side), func_00C1B440(s32 side, u16 id);
extern s32 func_00BF73D0(void), func_00BC6100(u16 index, s32 side);

void func_00BE6A70(u16 id)
{
    u16 i;
    D_00CE5BE8[0] = id;
    D_00CE5BEC[0] = 0;
    func_00C1B440(0, id);
    if (func_00BF73D0()) {
        func_00BF45D0(0, D_00CE5BE8[0], (s16)D_00CE5BEC[0], 0, 0);
        func_00BE6D60(D_00CE5BE8[0]);
        func_00C1B420(0);
        func_00B91490(12);
        func_00BE6F80();
        func_00BF7CF0(0);
        func_00B91590(30, 1);
        func_00BC3FB0(27);
        for (i = 64; i <= 203; ++i)
            func_00BF77A0(i, func_00BC6100(i, 0) < 17);
    } else {
        func_00B91440(12);
        func_00B91440(30);
        func_00BC3FB0(11);
    }
}
