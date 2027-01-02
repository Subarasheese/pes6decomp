/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    s32 k, v;
} P;

s32 func_00AEF070(P *t, s32 n, s32 k, s32 d) {
    s32 i;
    for (i = 0; i < n; i++) {
        if (t[i].k == k) {
            d = t[i].v;
            break;
        }
    }
    return d;
}
