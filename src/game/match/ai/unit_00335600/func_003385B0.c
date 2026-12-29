/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_005F1CC4[];
extern s32 Pes6JobManager[];

s32 func_003385B0(s8 *arg0) {
    s32 *p = Pes6JobManager;
    if (D_005F1CC4[0] > 0 && p[1] < 5) {
        p[1] = p[1] - 1;
    } else {
        p[1] = 0;
        arg0[0x19] = 1;
    }
    return 1;
}
