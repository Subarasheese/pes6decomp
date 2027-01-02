/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 func_00340BF0(f32, f32);
extern u8 func_0030FAB0(void *);
extern void Pes6MatchPlayer_GetTeamRelativeX(f32 *, u8);
extern void Pes6MatchPlayer_GetTeamRelativeZ(f32 *, u8);

s32 func_003124C0(void *team, u8 *out, f32 limitX, f32 dirZ) {
    u8 p;
    s32 i;
    s32 id;
    f32 z;
    f32 x;

    if (func_00340BF0(limitX, dirZ) == 0) {
        id = func_0030FAB0(team);
        for (i = 0; i < 11; i++, id++) {
            p = id;
            Pes6MatchPlayer_GetTeamRelativeX(&x, p);
            if (x <= limitX) {
                continue;
            }
            Pes6MatchPlayer_GetTeamRelativeZ(&z, p);
            if (func_00340BF0(x, z) != 0 && dirZ * z < 0.0f) {
                *out = p;
                return 1;
            }
        }
    }
    *out = 0xFF;
    return 0;
}
