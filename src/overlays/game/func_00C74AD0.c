/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s8 count;
    s8 first;
    u8 pad02[2];
    void *items[1];
} Obj;

typedef struct {
    u8 value;
    s8 dir;
} Fade;

extern void func_00C75160(Obj *, u8);
extern void func_001D7960(void *, s32);

s32 func_00C74AD0(Obj *o, Fade *f) {
    s32 r;
    s32 v;
    s32 i;
    s32 c;

    r = 0;
    v = c = f->value;
    switch (f->dir) {
    case 1:
        func_00C75160(o, f->value);
        v += 0x40;
        if (v > 0xFF) {
            if (v == 0x13F) {
                for (i = 0; i < o->count - o->first; i++) {
                    func_001D7960(o->items[i], 0);
                }
                f->dir = 0;
            }
            v = 0xFF;
        }
        break;
    case -1:
        if (f->value <= 0) {
            v = 0;
            r = 1;
            break;
        }
        v = f->value - 0x40;
        if (v < 0) {
            v = 0;
        }
        func_00C75160(o, (u8)c);
        break;
    }
    f->value = v;
    return r;
}
