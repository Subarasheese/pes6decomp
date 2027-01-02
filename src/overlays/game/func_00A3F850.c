/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x10C];
    u16 f10C;
    u8 pad10E[2];
    u32 f110;
    u8 pad114[0x44];
    u32 f158[1];
} A3F;

u16 func_009B30B0(u16, s32);
s32 func_009B33F0(void);

s32 func_00A3F850(A3F *s, u8 *idx) {
    if (func_009B30B0(s->f10C, func_009B33F0()) < 0x21 && s->f110 > s->f158[*idx]) {
        return 1;
    }
    return 0;
}
