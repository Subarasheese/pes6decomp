/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_params_access.h"
#include "pes6/m2c.h"
extern f32 func_002C7390(const Pes6EditPlayerParams *params,s32 mode);
f32 func_0095AC90(u16 player,s32 arg1) {
    f32 t = func_002C7390(func_00970870(player), arg1);
    f32 v = 0.0001f * (t * t);
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v > 1.0f) {
        v = 1.0f;
    }
    return v;
}
