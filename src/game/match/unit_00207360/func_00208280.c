/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
typedef struct { u8 a; u8 b; u8 c; } T;
typedef struct { char pad[0x178C]; T *t[(0x2FD8 - 0x178C) / 4]; s32 v[1]; } G;
extern G *D_003E74CC;

s32 func_00208280(s32 arg0) {
    G *g = D_003E74CC;
    T *t = g->t[arg0];
    s32 r;
    u8 c = t->c;
    if (c == 0) {
        r = g->v[arg0] - t->b * 2;
    } else {
        r = (c - t->b) * 2;
    }
    return r;
}
