/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u8 start;
    u8 cnt;
} Group;

typedef struct {
    Group grp[0x12];
    s32 cur;
    char pad4C[0x50];
    s8 val[0x14];
    f32 fval[1];
} List;

/* Appends one value to the current group. */
void func_002ABE20(List *l, s8 v, f32 f) {
    s32 n = l->cur;
    Group *g = &l->grp[n];
    s32 c = g->cnt;
    s32 i;

    if (c != 0) {
        i = g->start + (u8)c;
    } else {
        if (n != 0) {
            i = g[-1].start + g[-1].cnt;
        } else {
            i = 0;
        }
        g->start = i;
    }
    g->cnt++;
    l->val[i] = v;
    l->fval[i] = f;
}
