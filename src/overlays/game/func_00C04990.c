/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 state;
    s16 x;
    s16 z;
    u8 owner;
    u8 count;
    u8 pada[2];
    s32 time;
    u8 pad10[0x14];
    s32 type;
    u16 param;
    u8 pad2a[0x16];
} Fx;

typedef struct {
    u8 pad0[0x43C];
    Fx fx[10];
} FxMgr;

typedef struct {
    u8 id;
    u8 pad1[0xDF];
    f32 x;
    f32 y;
    f32 z;
} Obj;

extern char D_00591BE4[];
extern char D_00CB52A0[];
extern char D_00CB5382[];

static inline Fx *find_free(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (((FxMgr *)D_00CB52A0)->fx[i].state == 0) {
            return &((FxMgr *)D_00CB52A0)->fx[i];
        }
    }
    return NULL;
}

s32 func_00C04990(Obj *obj, s32 type, s16 param) {
    Fx *fx;

    if (*(u8 *)D_00CB5382 <= 1) {
        return 0;
    }
    fx = find_free();
    if (fx == NULL) {
        return 0;
    }
    fx->param = param;
    switch (type) {
    default:
        fx->time = *(u8 *)D_00591BE4 * 5;
        break;
    case 5:
        fx->time = *(u8 *)D_00591BE4 * 2;
        fx->param = 0xFFFF;
        break;
    case 8:
        fx->time = (u32)*(u8 *)D_00591BE4 >> 1;
        fx->count++;
        break;
    case 7:
        fx->time = *(u8 *)D_00591BE4;
        fx->count++;
        break;
    }
    fx->owner = obj->id;
    fx->state = 5;
    fx->x = obj->x;
    fx->z = obj->z;
    fx->type = type;
    return 1;
}
