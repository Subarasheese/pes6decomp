/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 type;
    u8 pad4[0x1C];
    s32 x20;
} Obj;

s32 func_00341620(Obj *p) {
    if (p == NULL) { return 0; }
    switch (p->type) {
    case 3:
        if (p->x20 == 10) {
            return 1;
        }
        break;
    case 1:
        switch (((u8 *)p)[0x21]) {
        case 12: case 13: case 11: return 1;
        }
        break;
    }
    return 0;
}
