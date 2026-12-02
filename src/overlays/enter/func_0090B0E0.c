/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/unit_002d5930.h"

extern u32 D_0092F028[], Pes6Enter_Flags[], D_0092F0E4[];
extern s32 D_003EA52C;
extern s32 func_0017E2B0(s32 object);
extern void func_001863E0(s32 enabled), func_001A33B0(s32 enabled), func_001890E0(s32 object);
extern void func_0018C1B0(s32 mode), func_0018C180(s32 mode, s32 frames), func_001864E0(s32 changes);

void func_0090B0E0(s32 flags)
{
    s32 changes = flags & 0x21c9e;
    if (changes) {
        if (flags & 8)
            func_001863E0(1);
        if (flags & 0x400)
            func_001A33B0(1);
        if ((flags & 0x80) && !(Pes6Enter_Flags[0] & 0x400)) {
            if (D_0092F0FF[D_0092F0FC[0]] == 6) {
                if (D_0092F028[0] && D_003EA52C) {
                    func_001890E0(func_0017E2B0(D_003EA52C));
                    func_0018C1B0(2);
                    func_0018C180(1, 10);
                } else {
                    func_0018C1B0(4);
                    func_0018C180(2, 4);
                }
            } else {
                func_0018C1B0(4);
                func_0018C180(2, 4);
            }
        }
        func_001864E0(changes);
        D_0092F0E4[0] |= changes;
    }
}
