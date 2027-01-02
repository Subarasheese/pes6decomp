/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/m2c.h"

static inline void clear(u8 *p, s32 n) {
    if (p != 0) {
        do {
            *p++ = 0;
        } while (--n);
    }
}

void func_00AEC200(s32, f32 *);

void func_00AED840(s32 *p, f32 x, f32 y) {
    f32 b[4];
    if (p != 0) {
        clear((u8 *)b, 16);
        b[0] = x;
        b[1] = y;
        func_00AEC200(*p, b);
    }
}
