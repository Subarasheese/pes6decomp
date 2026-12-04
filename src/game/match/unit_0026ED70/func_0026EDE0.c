/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_appearance_preset.h"

extern Pes6MatchPlayer D_0058E7F0[]; /* First of the 22 outfield and goalkeeper objects. */

void func_0026EDE0(void)
{
    s32 i = 0;
    Pes6MatchPlayer *player = D_0058E7F0;

    for (; i < 22; ++i, ++player)
        applyMatchAppearancePreset(player);
}
