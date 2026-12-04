/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_options.h"

s32 func_003264D0(s32 *out, const MatchOptions *options, s32 side)
{
    if (side == 0xff)
        *out = 4;
    else
        *out = options->side[side].mode;
    return 1;
}
