/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    u8 pad0[2];
    u8 a;
    u8 pad3;
    u8 b;
    u8 pad5[0x24 - 5];
} Slot;

typedef struct {
    u8 pad0[0x47];
    u8 idx;
    u8 pad48[0xB0 - 0x48];
    s32 flags;
    u8 padB4[0x101 - 0xB4];
    u8 busy;
} Obj;

extern Slot D_00591970[];

static inline s32 slotA(u8 i) {
    if (i >= 8) return 0;
    return D_00591970[i].a;
}

static inline s32 slotB(u8 i) {
    if (i >= 8) return 0;
    return D_00591970[i].b;
}

s32 func_00A6D2E0(Obj *o) {
    u8 i = o->idx;
    if (slotA(i) != 0) {
        if (slotB(i) == 0) {
            if (o->flags & 2) return 1;
        } else {
            if (o->busy != 0) return 1;
        }
        return 0;
    }
    return 0;
}
