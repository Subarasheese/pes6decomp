/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 : 1;
    u8 kind : 5;
} Flags;

typedef struct {
    s32 pad0;
    Flags *flags;
    u8 pad8[0x25];
    u8 step;
} Info;

typedef struct {
    s32 pad0;
    Info *info;
} Obj;

typedef struct {
    u8 pad[0x1484];
    u8 value;
} Ctx;

extern Ctx *Pes6Ball_Current;

void func_00287120(Obj *obj) {
    Pes6Ball_Current->value = obj->info->flags->kind;
    switch (obj->info->flags->kind) {
    case 0:
    case 1:
    case 6:
    case 11:
    case 16:
        break;
    case 2:
    case 4:
    case 7:
    case 9:
    case 12:
    case 14:
    case 17:
        Pes6Ball_Current->value += obj->info->step;
        break;
    case 3:
    case 5:
    case 8:
    case 10:
    case 13:
    case 15:
    case 18:
        Pes6Ball_Current->value -= obj->info->step;
        break;
    default:
        Pes6Ball_Current->value = 0xFF;
        break;
    }
}
