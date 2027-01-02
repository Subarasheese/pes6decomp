/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad1[7];
} Entry;

typedef struct {
    u8 pad0[0x53];
    Entry ent[7];
} Team;

extern Team D_00591A90[];
extern u8 D_00591EF8[];
extern u8 D_00591EFA[];

s32 func_00C76570(s32 team, s32 *out, s32 max) {
    s32 start;
    s32 i;
    s32 n;
    s32 cnt;

    start = D_00591EFA[team];
    n = D_00591EF8[team] - start;
    if (n > max) {
        n = max;
    }
    for (i = 0; i < max; i++) {
        out[i] = 0;
    }
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (D_00591A90[team].ent[start + i].id != 0xFF) {
            *out = D_00591A90[team].ent[start + i].id;
            cnt++;
            out++;
        }
    }
    return cnt;
}
