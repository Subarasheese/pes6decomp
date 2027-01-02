/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    u8 pad0[0x34];
    Vec4 pos;
    u8 pad44[0x140 - 0x44];
    s32 objs[1];
} Owner;

extern u8 D_003EA898;
extern char D_00CB50F8[];
extern char D_00CCD88E[];

void func_0020E310(s32, s32 *);
s32 func_001F1A20(s32, s32, s32 *, void *);
void func_001F3D80(s32, Vec4 *, s32);
void func_001F1860(s32, s32);
void func_001F3D10(s32, s32);
void func_001F18D0(s32, s32 *);

void func_00C8EC10(Owner *p, s32 model) {
    Vec4 v;
    s32 ids[2];
    s32 tex;
    s32 obj;
    s32 i;

    func_0020E310(2, &tex);
    v = p->pos;
    ids[0] = 0;
    ids[1] = 0;
    for (i = 0; i < D_003EA898; i++) {
        obj = func_001F1A20(model, 0x17, ids, D_00CB50F8);
        p->objs[i] = obj;
        func_001F3D80(obj, &v, 0);
        func_001F1860(obj, 2);
        func_001F3D10(obj, 1);
        func_001F18D0(obj, &tex);
        v.y += (f32)*(u8 *)D_00CCD88E;
    }
}
