/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
s32 func_00BCC670(s32);
s32 func_00BCC980(void) {
    s32 v[2];
    s32 *p;
    v[0] = func_00BCC670(0);
    p = &v[1];
    *p = func_00BCC670(1);
    if (v[0] == 1 || *p == 1) return 1;
    if (v[0] == 2 || *p == 2) return 2;
    return 0;
}
