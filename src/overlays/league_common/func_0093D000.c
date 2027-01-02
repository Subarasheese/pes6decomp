/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x4AB6];
    u8 v;
    u8 pad2[5];
} Dummy;

extern u8 *D_003E77B4;
u8 func_0093D040(s32, u8);

s32 func_0093D000(u32 a) {
    return func_0093D040(a, D_003E77B4[(a & 0xFF) * 0xC + 0x4AB6]) > 0;
}
