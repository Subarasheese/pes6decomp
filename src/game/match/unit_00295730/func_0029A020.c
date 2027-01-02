/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_001A5B10(s32);
void func_001C48E8(void *, s32, s32);
extern char D_005A2F40[];
extern char D_005A2F44[];

void func_0029A020(s32 i) {
    s32 off = i * 0x3C;
    s32 *p = (s32 *)(D_005A2F40 + off);
    func_001C48E8(p, 0, 0x3C);
    D_005A2F44[off] = 1;
    *p = func_001A5B10(i + 0x18);
}
