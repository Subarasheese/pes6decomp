/* compiler: mwcc-3.0.1b210 */
#include "pes6/bitset.h"
#include "pes6/match_period_message.h"
#include "pes6/match_side_options.h"

extern s32 func_0030E5B0(void);

s32 func_008FD540(struct Pes6BitSet *menu, const MatchOptions *options)
{
    u8 side;
    s32 flags, sideMode;

    if (options->kind == 17) {
        if (func_0030E5B0() != 1)
            side = 1;
        else
            side = 0;
    } else {
        func_003414D0(&side, 2, 0xff);
    }
    func_003266C0(&flags, options, side);
    if (options->kind == 11 || options->kind == 17)
        sideMode = options->mode[side];
    else
        func_003264D0(&sideMode, options, side);

    Pes6BitSet_Write(menu, 0x42, sideMode != 4);
    Pes6BitSet_Write(menu, 0x43, sideMode == 1);
    Pes6BitSet_Write(menu, 0x44, flags & 1);
    Pes6BitSet_Write(menu, 0x45, flags & 2);
    Pes6BitSet_Write(menu, 0x46, flags & 8);
    Pes6BitSet_Write(menu, 0x47, flags & 0x10);
    Pes6BitSet_Write(menu, 0x48, flags & 0x20);
    Pes6BitSet_Write(menu, 0x49, flags & 0x40);
    Pes6BitSet_Write(menu, 0x4A, flags & 0x80);
    Pes6BitSet_Write(menu, 0x4B, flags & 0x100);
    Pes6BitSet_Write(menu, 0x4C, flags & 0x200);
    Pes6BitSet_Write(menu, 0x4D, flags & 0x400);
    Pes6BitSet_Write(menu, 0x4E, flags & 0x800);
    Pes6BitSet_Write(menu, 0x5E, sideMode == 3);
    Pes6BitSet_Write(menu, 0x5F, flags & 0x1000);
    Pes6BitSet_Write(menu, 0x60, flags & 0x4000);
    Pes6BitSet_Write(menu, 0x61, flags & 0x2000);
    Pes6BitSet_Write(menu, 0x62, flags & 0x8000);
    Pes6BitSet_Write(menu, 0x63, flags & 0x10000);
    Pes6BitSet_Write(menu, 0x4F, sideMode == 2);
    Pes6BitSet_Write(menu, 0x50, flags & 0x20000);
    Pes6BitSet_Write(menu, 0x51, flags & 0x40000);
    Pes6BitSet_Write(menu, 0x52, flags & 0x01000000);
    Pes6BitSet_Write(menu, 0x54, flags & 0x40000);
    Pes6BitSet_Write(menu, 0x55, flags & 0x80000);
    Pes6BitSet_Write(menu, 0x56, flags & 0x200000);
    Pes6BitSet_Write(menu, 0x57, flags & 0x400000);
    Pes6BitSet_Write(menu, 0x58, flags & 0x800000);
    Pes6BitSet_Write(menu, 0x59, flags & 0x01000000);
    Pes6BitSet_Write(menu, 0x5A, flags & 0x02000000);
    Pes6BitSet_Write(menu, 0x5B, flags & 0x04000000);
    Pes6BitSet_Write(menu, 0x5C, flags & 0x08000000);
    return 1;
}
