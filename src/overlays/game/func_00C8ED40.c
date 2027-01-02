/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { f32 x, y, z, w; } V4;

s32 func_001E6E10(s32);
void func_001EE5D0(s32, V4 *);
void func_001EEAC0(s32, s32);
void func_001EF370(s32, V4 *);
void func_001EF860(s32, V4 *);
void func_001EF900(s32, s32);
s32 func_001F2410(s32);
extern u8 D_003EA898;
extern char D_00CCD88E[];

typedef struct {
    u8 pad[0x54];
    V4 pos;
    u8 pad2[0x114 - 0x64];
    s32 obj[1];
} Self;

void func_00C8ED40(Self *self, s32 id) {
    V4 q;
    V4 pos;
    f32 y;
    s32 i;
    s32 tex;
    s32 o;

    y = 0.0f;
    pos = self->pos;
    pos.y = 0;
    pos.x = 0;
    tex = func_001E6E10(0x4EDF);
    for (i = 0; i < D_003EA898; i++) {
        o = func_001F2410(id);
        self->obj[0] = o;
        func_001EF370(o, &pos);
        func_001EE5D0(o, &q);
        q.y = y;
        func_001EF860(o, &q);
        func_001EEAC0(o, tex);
        func_001EF900(o, 1);
        y += (f32)(u32)*(u8 *)D_00CCD88E;
        self = (Self *)((char *)self + 4);
    }
}
