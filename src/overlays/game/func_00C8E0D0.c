/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    u8 pad0;
    u8 frame;
    u8 pad2[6];
    s32 busy;
    u8 pad0c[0x74];
    f32 scale;
    V4 pos;
    u8 pad94[0x20];
    s32 sprite;
    u8 padb8[0xBC];
    s32 anim;
} Obj;

s16 func_002DB830(s32);
s16 func_002DB940(s32);
void func_002DF0A0(s32, V4 *);
void func_002DF8E0(s32, s32);
void func_00C8F830(Obj *);
void func_00C8FBC0(Obj *);

void func_00C8E0D0(s32 unused, Obj *o) {
    s32 *anim = &o->anim;
    s32 a = func_002DB940(*anim);
    s32 b = func_002DB830(*anim);
    s32 *spr;
    V4 v;

    if (o->frame != b) {
        func_00C8F830(o);
    }
    v = o->pos;
    v.y += o->scale * (s16)(a - b);
    spr = &o->sprite;
    func_002DF0A0(*spr, &v);
    func_002DF8E0(*spr, 1);
    o->busy = 1;
    func_00C8FBC0(o);
}
