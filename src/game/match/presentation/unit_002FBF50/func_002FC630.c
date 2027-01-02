/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u32 id;
    s32 val;
    u8 pad[0x38];
} Entry;

extern Entry D_003B4BD0[];
extern s32 D_003E9E78;

s32 func_002FC630(u32 arg0) {
    for (D_003E9E78 = 0; D_003E9E78 < 1; D_003E9E78++) {
        if (arg0 == D_003B4BD0[D_003E9E78].id && D_003B4BD0[D_003E9E78].val != 0x80) {
            return D_003B4BD0[D_003E9E78].val;
        }
    }
    if (arg0 >= 0x69 && arg0 < 0xB9) {
        return 0x7F;
    }
    return 0x5A;
}
