/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y, z, w;
} V;

s32 func_00820A90(u8 *s, V *v) {
    if (s == 0 || v == 0) {
        return 1;
    }
    ((V *)(s + 0xC))->x = v->x;
    ((V *)(s + 0xC))->y = v->y;
    ((V *)(s + 0xC))->z = v->z;
    ((V *)(s + 0xC))->w = v->w;
    *(s32 *)(s + 0x2C) = 1;
    return 0;
}
