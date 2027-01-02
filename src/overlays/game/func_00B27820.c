/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 v[8];
} Vals;

typedef struct {
    u8 pad[0x13];
    u8 flag;
} Obj;

void func_00188910(Vals *);
s32 func_00B29CB0(void);

f32 func_00B27820(Obj *o) {
    Vals t;
    f32 r;

    if (func_00B29CB0() != 0) {
        r = 9497.0f;
    } else {
        func_00188910(&t);
        if (o->flag != 0) {
            r = t.v[5];
        } else {
            r = t.v[2];
        }
    }
    return r;
}
