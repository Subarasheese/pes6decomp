/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_00CDC590(void);

static inline void clear(u8 *p, s32 n) {
    if (p != 0) {
        do {
            *p++ = 0;
        } while (--n);
    }
}

s32 func_00803C80(void) {
    u8 b[16];
    clear(b, 16);
    func_00CDC590();
    return 0;
}
