/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_strip_colors.h"

extern s32 D_0058D430[], D_0058D434[];
extern MatchColor D_0058D438[];

s32 func_002659F0(s32 id, s32 variant, const MatchColor *colors)
{
    if (id < 0 || id >= 458)
        return 0;
    if (variant < 0 || variant >= 12)
        return 0;
    if (colors == 0)
        return 0;
    D_0058D430[0] = id;
    D_0058D434[0] = variant;
    D_0058D438[0] = colors[0];
    D_0058D438[1] = colors[1];
    return 1;
}
