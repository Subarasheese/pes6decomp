/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B3B20(FormationMenuTeam *team, s32 flags, s32 includeOpponent) {
    if (team->opponent && !(flags & 16) && team->opponent->selection == 255)
        flags |= 1;
    if (func_008B9430())
        flags &= ~1;
    if (func_008B4920())
        flags |= 8;
    func_008D2FE0(team->messagePanel, 0);
    if (Pes6Team_ResolveSpecialId(team->options.team) == 53)
        flags |= 2;
    if (includeOpponent && team->opponent && Pes6Team_ResolveSpecialId(team->opponent->options.team) == 53)
        flags |= 2;
    func_008DD390(team->profilePanel, team->side, flags);
}
