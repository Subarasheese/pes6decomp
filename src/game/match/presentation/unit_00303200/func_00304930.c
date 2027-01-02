/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 count;
    u8 pad4[4];
    void (*fn[8])(void);
    u8 pad28[0x20];
    s32 x48;
} Slots;

typedef struct {
    u8 pad0[0x18];
    Slots *slots;
} Obj;

extern s32 func_00BD95C0(Obj *);
extern void func_00305E60(Obj *, void (*)(void));
extern void func_00304650(void);
extern void func_003052D0(void);

static inline void slots_add(Slots *s, void (*f)(void)) {
    s32 i;
    if (s->count >= 8) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (s->fn[i] == 0) {
            s->fn[i] = f;
            s->count++;
            return;
        }
    }
}

s32 func_00304930(Obj *o) {
    Slots *s;
    s32 i;

    if (func_00BD95C0(o) != 0) {
        return 0;
    }
    s = o->slots;
    s->x48 = 0;
    for (i = 0; i < 8; i++) {
        s->fn[i] = 0;
    }
    s->count = 0;
    slots_add(s, func_00304650);
    func_00305E60(o, func_003052D0);
    return 1;
}
