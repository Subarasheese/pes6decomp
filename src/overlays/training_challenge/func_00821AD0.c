/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x28];
    u8 i, n;
    s16 a, b;
} S;

s32 func_00821AD0(S *p) {
    if (p->i == p->n - 1) {
        return p->b + p->a >= 1000;
    }
    return p->a >= 1000 / p->n;
}
