/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_scene_fade.h"

u64 func_00C8B1E0(s32 enabled) {
    u64 previous = D_00CCD074[0].option3;
    D_00CCD074[0].option3 = enabled ? 1 : 0;
    return previous;
}
