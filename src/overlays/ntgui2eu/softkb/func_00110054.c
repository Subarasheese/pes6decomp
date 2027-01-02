/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x3098];
    s32 n, c;
} S;

extern S D_0044AA50;

s32 func_00110054(void) {
    s32 i, r = 0;
    for (i = 0; i < 10; i++) {
        if (D_0044AA50.c + i >= D_0044AA50.n) {
            break;
        }
        r++;
    }
    return r;
}
