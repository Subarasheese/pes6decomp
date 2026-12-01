/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern const s32 D_003D80D0[];
extern const u8 D_003D81C0[];
extern u8 func_00220CB0(s32 value, s32 mode);

u8 func_0022F3C0(s32 kind, u8 index) {
    s32 value = D_003D80D0[kind];
    u8 result = 0;
    if (value < 29) {
        result = func_00220CB0(value, 1);
    } else if (kind == 28 || kind == 30 || kind == 31 || kind == 32 || kind == 34 || kind == 35) {
        result = func_00220CB0(D_003D81C0[index], 1);
    }
    return result;
}
