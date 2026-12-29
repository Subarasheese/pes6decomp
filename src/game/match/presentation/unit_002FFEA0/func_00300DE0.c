/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

void func_002D4BE0(s32);
void func_00305E60(void *, void *);
s32 func_00BDA160();
s32 func_00BDA360();
extern s32 D_003B4F50[];
extern char func_00300E70[];

typedef struct { char pad[0x24]; s32 idx; } Obj;

s32 func_00300DE0(void *arg0) {
    Obj *o = M2C_FIELD(arg0, Obj **, 0x18);
    s32 r;
    if (func_00BDA360() == 0) {
        switch (func_00BDA160()) {
        case 0:
            r = 0;
            break;
        default:
            r = 1;
            break;
        }
    } else {
        r = 1;
    }
    if (r != 0) {
        func_002D4BE0(D_003B4F50[o->idx]);
        func_00305E60(arg0, func_00300E70);
        return 1;
    }
    return 0;
}
