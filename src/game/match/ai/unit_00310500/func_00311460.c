/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    u8 pad[0x348 - 4];
} Player;

typedef struct {
    u8 pad[6];
    u8 locked;
} OptBlock;

OptBlock *Pes6OptionData_GetBlock2F5(void);

extern Player Pes6MatchSquads[2][32];

s32 func_00311460(u8 team, u8 idx) {
    s32 r;

    if (team >= 2 || idx >= 32) {
        r = 0;
    } else if (Pes6OptionData_GetBlock2F5()->locked != 1) {
        r = Pes6MatchSquads[team][idx].id != -1;
    } else {
        r = 0;
    }
    return r;
}
