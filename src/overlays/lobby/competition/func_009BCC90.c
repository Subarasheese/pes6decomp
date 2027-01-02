/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x20];
    f32 x, y, z;
    u8 pad2[0x1BC];
    u8 x1E8;
} S;

s32 func_009BCC90(S *s, f32 *v, f32 z) {
    if (s == 0 || v == 0) {
        return 1;
    }
    s->x1E8 = 1;
    s->x = v[0];
    s->y = v[1];
    s->z = z;
    return 0;
}
