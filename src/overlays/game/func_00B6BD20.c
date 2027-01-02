/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad00[0x2D];
    u8 side;
    u8 pad2E[2];
    u16 motion;
    u8 pad32[6];
    f32 frame;
} Anim;

typedef struct {
    u8 pad00[4];
    Anim *anim;
    u8 pad08[0x1E];
    u16 id;
} Actor;

typedef struct {
    u8 pad00[4];
    Anim *anim;
} ActorHead;

typedef struct {
    u8 pad00[0x10];
    f32 x;
    f32 y;
    f32 z;
} Ball;

extern void func_00B2ACF0(Actor **);
extern void func_00B84790(Actor **, u16, u16, u8, s32, f32);
extern Ball *Pes6Ball_Current;
extern f32 D_00591E6C[];
extern f32 D_00591E70[];
extern f32 D_00591E74[];

void func_00B6BD20(Actor **self) {
    Actor *a;
    Anim *m;
    f32 t;

    func_00B2ACF0(self);
    a = *self;
    m = a->anim;
    switch (m->motion) {
    case 0x5A1:
        t = m->frame;
        if (t < 150.0f) {
            func_00B84790(self, m->motion, a->id, ((ActorHead *)a)->anim->side, 1, t);
            Pes6Ball_Current->x = D_00591E6C[0];
            Pes6Ball_Current->y = D_00591E70[0];
            Pes6Ball_Current->z = D_00591E74[0];
        }
        break;
    case 0x5A2:
        t = m->frame;
        if (t < 130.0f) {
            func_00B84790(self, m->motion, a->id, m->side, 1, t);
            Pes6Ball_Current->x = D_00591E6C[0];
            Pes6Ball_Current->y = D_00591E70[0];
            Pes6Ball_Current->z = D_00591E74[0];
        }
        break;
    }
}
