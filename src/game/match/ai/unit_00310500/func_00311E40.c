/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 entry[0x8B];
} Pes6TeamRow;

extern Pes6TeamRow D_00591AE2[];
extern u8 D_00591EF8[];

s8 func_00C22830(void);
s8 func_00C22890(void);
s32 func_00C7EF80(s32 side);

static inline u8 team_pick(u8 team) {
    return D_00591AE2[team].entry[D_00591EF8[team] * 8];
}

s32 func_00311E40(u8 *out) {
    s8 v;
    u8 team;
    s32 flag;

    v = func_00C22830();
    if (v >= 0) {
        *out = v;
    } else {
        v = func_00C22890();
        if (v >= 0) {
            team = v;
        } else {
            switch (func_00C7EF80(0)) {
            case 0:
                flag = 1;
                break;
            default:
                flag = 0;
            }
            team = flag;
        }
        *out = team_pick(team);
    }
    return 1;
}
