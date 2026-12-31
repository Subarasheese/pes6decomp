/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 start;
    u8 cnt;
    u8 c;
    u8 d;
} Group;

typedef struct {
    Group grp[0x12];
    s32 cur;
    s32 val[1];
} List;

/* Appends one value, moving on when the group fills. */
void func_002ABE90(List *l, s32 v) {
    s32 n;
    Group *g;
    s32 c;
    s32 i;

    if (l->grp[l->cur].d > 0) {
        l->cur++;
    }
    n = l->cur;
    g = &l->grp[n];
    c = g->cnt;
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
}
