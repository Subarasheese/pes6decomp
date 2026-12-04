/* compiler: mwcc-3.0.1b198 */
#include "types.h"

extern void func_0027C9C0(s32, s32), func_001A5C70(void), func_008F69F0(u8 selection);
extern u8 D_009083B0[];
typedef struct {
    u32 current, pending, confirmed;
} Selection;
extern Selection D_00908398[];
extern Selection D_009083A4[];
extern Selection D_00908380[];
extern Selection D_0090838C[];

static inline u16 clearPendingSelection(void) {
    if (!(D_009083B0[0] & 4))
        return 1;
    D_009083B0[0] &= ~4;
    return 1;
}

s32 func_008F84E0(u32 changes) {
    if ((changes & 0x2000) && D_00908398[0].confirmed &&
        D_00908398[0].confirmed == D_00908398[0].pending &&
        D_00908398[0].confirmed != D_00908398[0].current) {
        func_0027C9C0(0, 1);
        {
            u32 old = D_00908398[0].current;
            D_00908398[0].current = D_00908398[0].pending;
            D_00908398[0].pending = old;
            func_008F69F0((u8)D_00908398[0].current);
        }
    }
    if ((changes & 0x4000) && D_009083A4[0].confirmed &&
        D_009083A4[0].confirmed == D_009083A4[0].pending &&
        D_009083A4[0].confirmed != D_009083A4[0].current) {
        func_0027C9C0(5, 6);
        {
            u32 old = D_009083A4[0].current;
            D_009083A4[0].current = D_009083A4[0].pending;
            D_009083A4[0].pending = old;
        }
    }
    if ((changes & 0x8000) && D_00908380[0].confirmed &&
        D_00908380[0].confirmed == D_00908380[0].pending &&
        D_00908380[0].confirmed != D_00908380[0].current) {
        func_001A5C70();
        D_00908380[0].current = D_00908380[0].pending;
        D_00908380[0].pending = 0;
    }
    if ((changes & 0x10000) && D_0090838C[0].confirmed &&
        D_0090838C[0].confirmed == D_0090838C[0].pending &&
        D_0090838C[0].confirmed != D_0090838C[0].current) {
        func_0027C9C0(2, 3);
        {
            u32 old = D_0090838C[0].current;
            D_0090838C[0].current = D_0090838C[0].pending;
            D_0090838C[0].pending = old;
        }
    }
    if ((changes & 0x3f) && !clearPendingSelection())
        return 0;
    return 1;
}
