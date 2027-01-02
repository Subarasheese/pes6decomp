/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} Ent59E;

u8 func_00BC8BC0(void);
s32 func_00C137D0(s32);
extern Ent59E D_00CCB9D0[];

s32 func_00C59EE0(u8 arg) {
    u8 i = arg;
    Ent59E *tbl = D_00CCB9D0;
    s32 r = -1;
    s32 h;

    if (i < func_00BC8BC0()) {
        h = tbl[i].f8;
        if (h >= 0) {
            r = func_00C137D0(h);
        }
    }
    return r;
}
