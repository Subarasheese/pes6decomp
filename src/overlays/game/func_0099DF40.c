/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u16 v[8];
} IdList;

typedef struct {
    u8 pad[0x16];
    u8 kind;
    u8 pad17[0x26 - 0x17];
    u16 idA;
    u8 pad28[0x2C - 0x28];
    u16 idB;
} Obj;

extern char D_00591E7C[];
extern char D_00C9A3D0[];
extern s32 D_00CAA2E0[];

static inline u16 lookupId(s32 key) {
    IdList ids = *(IdList *)D_00C9A3D0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (key == D_00CAA2E0[i]) {
            return ids.v[i];
        }
    }
    return 0xFFFF;
}

u16 func_0099DF40(Obj *o) {
    s32 key = *(s32 *)D_00591E7C;

    if (key != 0) {
        return lookupId(key);
    }
    if (o->kind == 2) {
        return o->idB;
    }
    return o->idA;
}
