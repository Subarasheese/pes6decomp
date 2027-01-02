/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

Vec4 func_002A95F0(s32 idx, s32 val);
Vec4 func_002A11B0(s32 id);
f32 func_001CD9E0(f32);

void func_002AD160(s32 id, s32 *order) {
    u16 dist[43];
    Vec4 b;
    Vec4 a;
    s32 i;
    s32 j;
    u16 key;
    f32 dx;
    f32 dz;

    for (i = 0; i < 43; i++) {
        a = func_002A95F0(i, (u8)id);
        b = func_002A11B0(id);
        dx = b.x - a.x;
        dz = b.z - a.z;
        dist[i] = (s16)func_001CD9E0(dx * dx + dz * dz);
        order[i] = i;
    }
    for (i = 1; i < 43; i++) {
        key = dist[i];
        for (j = i - 1; j >= 0 && key < dist[j]; j--) {
            dist[j + 1] = dist[j];
            order[j + 1] = order[j];
        }
        dist[j + 1] = key;
        order[j + 1] = i;
    }
}
