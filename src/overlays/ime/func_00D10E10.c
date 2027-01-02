/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y;
} V;

typedef struct {
    u8 pad[0x30];
    V p;
    u8 pad2[6];
    u8 x3E;
} S;

s32 func_00D10E10(S *s, V *v) {
    if (s == 0 || v == 0) {
        return 1;
    }
    s->p.x = v->x;
    s->p.y = v->y;
    s->x3E = 1;
    return 0;
}
