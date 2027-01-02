/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

typedef struct {
    s16 a, b;
} P;

typedef struct {
    P p, q;
} S;

extern S D_0058D39C;

void func_00261710(S *p) {
    if (p != 0) {
        p->p = D_0058D39C.p;
        p->q = D_0058D39C.q;
    }
}
