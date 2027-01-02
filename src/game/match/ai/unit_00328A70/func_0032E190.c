/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_0032E190(s32 *zone, f32 x) {
    s32 v;

    if (x < -5160.0f) {
        if (x < -8217.0f) {
            v = 1;
        } else {
            v = 2;
        }
    } else if (x < -2344.0f) {
        v = 3;
    } else if (x < 2344.0f) {
        v = 4;
    } else if (x < 5160.0f) {
        v = 5;
    } else if (!(x <= 8217.0f)) {
        v = 7;
    } else {
        v = 6;
    }
    *zone = v;
    return 1;
}
