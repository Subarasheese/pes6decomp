/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 kind;
} BD3Info;

typedef struct {
    u8 pad[4];
    BD3Info *info;
} BD3Obj;

s32 func_00B356D0(BD3Obj *, u16, s32);
s32 func_00BBB8C0(s32);
extern u16 D_003E7A58[2];
extern u16 D_003E7A5C[2];
extern u16 D_00C9E928[6];

u16 func_00BD3320(BD3Obj *obj) {
    s32 n = 0;
    u16 *tbl = NULL;
    u16 pick = 0;

    switch (obj->info->kind) {
    case 1:
        n = 2;
        tbl = D_003E7A58;
        break;
    case 2:
        n = 2;
        tbl = D_003E7A5C;
        break;
    case 3:
        tbl = D_00C9E928;
        n = 6;
        break;
    }
    if (tbl != NULL && n != 0) {
        do {
            pick = tbl[func_00BBB8C0(n)];
        } while (func_00B356D0(obj, pick, n - 1));
    }
    return pick;
}
