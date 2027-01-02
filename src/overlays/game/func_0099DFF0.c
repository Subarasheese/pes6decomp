/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u16 v[8];
} DirTable;

typedef struct {
    u8 pad0[0x30];
    u16 id;
} Info;

typedef struct {
    u8 pad0[4];
    Info *info;
    u8 pad8[0x16 - 8];
    u8 kind;
    u8 pad17[0x26 - 0x17];
    u16 dir;
    u8 pad28[0x2C - 0x28];
    u16 dir2;
    u8 pad2E[0x34 - 0x2E];
    u16 dir3;
} Unit;

extern char D_00591E7C[];
extern char D_00C9A3D0[];
extern s32 D_00CAA2E0[];

static inline u16 LookupDir(s32 key) {
    s32 i;
    DirTable t;

    t = *(DirTable *)D_00C9A3D0;
    for (i = 0; i < 8; i++) {
        if (key == D_00CAA2E0[i]) {
            return t.v[i];
        }
    }
    return 0xFFFF;
}

static inline u16 UnitDir(Unit *u) {
    if (u->info->id == 0x2B7) {
        return u->dir3;
    }
    if (u->kind == 2) {
        return u->dir2;
    }
    return (u->dir + 0x1000) & 0xE000;
}

u16 func_0099DFF0(Unit *u) {
    s32 key;

    key = *(s32 *)D_00591E7C;
    if (key != 0) {
        return LookupDir(key);
    }
    return UnitDir(u);
}
