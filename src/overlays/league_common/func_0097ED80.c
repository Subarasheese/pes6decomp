/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_seed_draw.h"

static inline u8 firstRoundFlag(void)
{
    LeagueSeedRound *current = func_00229380();
    if (!current)
        return 0;
    if (current->flags & 4)
        return 1;
    return 0;
}

void func_0097ED80(void)
{
    LeagueSeedOrder *order = func_0022C1E0();
    if (func_00229380() && order) {
        u8 index = order->selectedRound;
        LeagueSeedSide *side = func_0022C140(index);
        if (side && !(index & 0xff) &&
            (firstRoundFlag() & 0xff) == 1 && !side->containsPlayer) {
            LeagueSeedRound *current = func_00229380();
            if (current)
                current->flags &= ~4;
        }
    }
}
