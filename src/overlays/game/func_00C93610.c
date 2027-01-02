/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec;

typedef struct {
    u8 pad[8];
    u8 done : 1;
} State;

extern State *D_003EA8B4;
extern s32 D_00CCCF48[8];

void func_001EE5D0(s32 obj, Vec *v);
void func_001EF860(s32 obj, Vec *v);

void func_00C93610(void) {
    Vec v;
    s32 i;
    s32 *p = D_00CCCF48;

    if (D_003EA8B4->done) {
        return;
    }
    for (i = 0; i < 8; i++, p++) {
        func_001EE5D0(*p, &v);
        v.y += -20.0f;
        func_001EF860(*p, &v);
    }
    D_003EA8B4->done = 1;
}
