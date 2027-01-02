/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_008A4398[];
extern u8 D_008A9BEC[];

static inline u8 *get(void) {
    if (D_008A4398[0] == 0) {
        return 0;
    }
    if (*(s32 *)(D_008A4398[0] + 0x49E8) == 0) {
        return 0;
    }
    return D_008A9BEC;
}

static inline u8 *sub(void) {
    u8 *p = get();
    if (p == 0) {
        return 0;
    }
    return p + 4;
}

s32 func_00824800(void) {
    u8 *p = sub();
    if (p == 0) {
        return 5;
    }
    return *(s8 *)(p + 0x31);
}
