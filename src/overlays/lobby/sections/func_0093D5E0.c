/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s8 func_00834330(void);

s8 func_0093D5E0(void) {
    s8 v = func_00834330();
    if (v < 0 || v >= 3) {
        return 0;
    }
    return v + 1;
}
