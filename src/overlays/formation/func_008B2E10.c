/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_008EAFC0(u8 *, s32, s32 *);

void func_008B2E10(u8 *p, s32 a, u8 *c) {
    s32 v[4];
    v[0] = c[0x88];
    v[1] = c[0x89];
    v[2] = c[0x8A];
    v[3] = c[0x8B];
    func_008EAFC0(p + 0x24C4, a, v);
}
