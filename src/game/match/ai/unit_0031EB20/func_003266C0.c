/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_options.h"

s32 func_003266C0(s32 *out, const MatchOptions *options, s32 side)
{
    s32 found;
    if (side == 0xff) {
        *out = 0;
        found = 0;
    } else {
        if (options->kind == 11 || options->kind == 17)
            *out = options->flags[side];
        else
            *out = options->side[side].flags;
        found = 1;
    }
    return found;
}
