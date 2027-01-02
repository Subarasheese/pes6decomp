/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_00D085B0(s32 *p, s32 i) {
    if (p == 0 || i < 0 || i >= 5) {
        return 10;
    }
    return p[i + 1];
}
