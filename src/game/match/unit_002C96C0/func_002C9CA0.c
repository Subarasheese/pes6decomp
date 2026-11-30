/* compiler: mwcc-3.0.1b151 */
#include "pes6/league_fixture_setting.h"

s32 func_002C9CA0(u8 preset) {
    if (preset >= 10)
        preset = 9;
    return D_003AC4C0[preset].second;
}
