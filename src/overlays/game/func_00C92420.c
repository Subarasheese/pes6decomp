/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec;

typedef struct {
    u8 pad[4];
    u8 raised : 1;
} State;

extern State *D_003EA8AC;
extern s32 D_00CCCF6C[];

void func_001EE5D0(s32 obj, Vec *v);
void func_001EF860(s32 obj, Vec *v);

void func_00C92420(void) {
    State *st = D_003EA8AC;
    s32 *p = D_00CCCF6C;
    Vec v;
    s32 i;

    if (st->raised == 1) {
        for (i = 0; i < 2; i++, p++) {
            func_001EE5D0(*p, &v);
            v.y -= -20.0f;
            func_001EF860(*p, &v);
        }
        st->raised = 0;
    }
}
