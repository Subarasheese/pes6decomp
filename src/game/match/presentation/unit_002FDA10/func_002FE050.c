/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 a;
    u8 b;
} PairE050;

typedef struct {
    PairE050 p[4];
} TableE050;

extern char D_003B4E28[];

s32 func_002FE050(PairE050 *out, u8 mode, u8 idx) {
    TableE050 t = *(TableE050 *)D_003B4E28;

    if (idx > 3) {
        idx = 0;
    }
    if (mode >= 4) {
        mode = 0;
    }
    switch (mode) {
    case 0:
        out->a = 1;
        out->b = 1;
        break;
    case 1:
        out->a = 1;
        out->b = 0;
        break;
    case 2:
        out->a = 1;
        out->b = 1;
        break;
    case 3:
        out->a = t.p[idx].a;
        out->b = t.p[idx].b;
        break;
    }
    return 1;
}
