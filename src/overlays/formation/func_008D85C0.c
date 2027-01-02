/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/m2c.h"

void *func_008C1490(s32, void *);
void func_001D7A20(void *, s32, s32);
void func_001D7F10(void *);

static inline void clear(u8 *p, s32 n) {
    if (p != 0) {
        do {
            *p++ = 0;
        } while (--n);
    }
}

void func_008D85C0(s32 a) {
    u8 b[16];
    void *p;
    clear(b, 16);
    p = func_008C1490(0x2B, b);
    func_001D7A20(p, a, 0xF9);
    func_001D7F10(p);
}
