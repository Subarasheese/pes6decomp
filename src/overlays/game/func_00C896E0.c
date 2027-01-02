/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec;

extern s32 D_00CCCE4C[127];

void func_001EE5D0(s32 obj, Vec *v);
void func_001EF860(s32 obj, Vec *v);

static inline void GetVec(u32 i, Vec *out) {
    if (i < 127) {
        func_001EE5D0(D_00CCCE4C[i], out);
        /* original rewrites x and w */
        out->x = out->x;
        out->w = out->w;
    }
}

void func_00C896E0(u32 i, f32 x, f32 y) {
    if (i < 127) {
        Vec v;
        GetVec(i, &v);
        v.x = x;
        v.y = y;
        func_001EF860(D_00CCCE4C[i], &v);
    }
}
