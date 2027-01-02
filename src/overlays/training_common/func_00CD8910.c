/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y;
} V;

void func_00CD8910(V *o, f32 a, f32 b, f32 c, f32 d) {
    V t;
    t.x = (a + c) / 2.0f;
    t.y = (b + d) / 2.0f;
    *o = t;
}
