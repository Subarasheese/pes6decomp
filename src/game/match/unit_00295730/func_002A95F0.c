/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u128 q;
} Vec4;

typedef struct {
    void (*cb)(Vec4 *, s32, s32, s32, f32, s32);
    u8 pad[0x10];
} Hook;

extern u8 D_005E1970[];
extern Vec4 D_005E16C0[];
extern Hook D_003ABDC0[];

Vec4 func_002A95F0(s32 idx, s32 val) {
    if (D_005E1970[idx] != val) {
        if (D_003ABDC0[idx].cb != NULL) {
            D_003ABDC0[idx].cb(&D_005E16C0[idx], 0, 0, idx, -2.0f, val);
        }
        D_005E1970[idx] = val;
    }
    return D_005E16C0[idx];
}
