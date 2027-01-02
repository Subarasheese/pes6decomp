/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    s32 from;
    s32 to;
} Link;

extern Link D_00CCB9D0[];

u8 func_00BC8BC0(void);
s32 func_00C137D0(s32);
s32 func_00C136E0(s32, s32);

static inline s32 link_to(u8 i) {
    Link *l = D_00CCB9D0;
    s32 r = -1;
    if (i < func_00BC8BC0()) {
        if (l[i].to >= 0) {
            r = func_00C137D0(l[i].to);
        }
    }
    return r;
}

static inline s32 link_from(u8 i) {
    Link *l = D_00CCB9D0;
    s32 r = -1;
    if (i < func_00BC8BC0()) {
        if (l[i].from >= 0) {
            r = func_00C137D0(l[i].from);
        }
    }
    return r;
}

s32 func_00C59D90(s32 idx) {
    u8 i = idx;
    s32 r = -1;
    s32 a, b;

    if (i < func_00BC8BC0()) {
        a = link_to(idx);
        b = link_from(idx);
        if (a != -1 && b != -1) {
            r = func_00C136E0(b, 10);
            if (r == -1 || (u32)r < (u32)a) {
                r = -1;
            }
        }
    }
    return r;
}
