/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

u8 *func_0082C2A0(void);

static inline s32 *get(void) {
    u8 *p = func_0082C2A0();
    if (p == 0) {
        return 0;
    }
    return *(s32 **)(p + 0x4BB4);
}

s32 func_0093E960(void) {
    s32 *p = get();
    u32 v;
    if (p == 0) {
        return 0;
    }
    v = *p;
    if (v > 20) {
        return 0;
    }
    return v;
}
