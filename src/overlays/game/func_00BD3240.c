/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 type;
} Info;

typedef struct {
    s32 pad;
    Info *info;
} Obj;

s32 func_00B356D0(Obj *, u16, s32);
s32 func_00BBB8C0(s32);

extern u16 D_003E7A60[2];
extern char D_00C9E938[];
extern char D_00C9E940[];

u16 func_00BD3240(Obj *o) {
    s32 n = 0;
    u16 *tbl = NULL;
    u16 id = 0;

    switch (o->info->type) {
    case 1:
        n = 2;
        tbl = D_003E7A60;
        break;
    case 2:
        n = 3;
        tbl = (u16 *)D_00C9E938;
        break;
    case 3:
        n = 6;
        tbl = (u16 *)D_00C9E940;
        break;
    }
    if (tbl != NULL && n != 0) {
        do {
            id = tbl[func_00BBB8C0(n)];
        } while (func_00B356D0(o, id, n - 1) != 0);
    }
    return id;
}
