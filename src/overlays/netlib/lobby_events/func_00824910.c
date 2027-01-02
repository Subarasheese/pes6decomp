/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_008A4398[];
extern s32 D_008A9BEC[];

static inline s32 *get(void) {
    u8 *p = D_008A4398[0];
    if (p == 0) {
        return 0;
    }
    if (*(s32 *)(p + 0x49E8) == 0) {
        return 0;
    }
    return D_008A9BEC;
}

s32 func_00824910(void) {
    s32 *p = get();
    if (p == 0) {
        return 0;
    }
    return *p;
}
