/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern char D_00591BBC[];
void func_00371080(void) {
    s32 v;
    s32 a;
    u8 c = *(u8 *)D_00591BBC;
    if (c == 0) {
        v = (u8)(c + 2);
    } else {
        v = (u8)(c + 1);
    }
    a = v & 0xFF;
    *(u8 *)D_00591BBC = (a > 5) ? 5 : ((a < 0) ? 0 : a);
}
