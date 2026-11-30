/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_club_info.h"

extern u8 func_0021EB50(u16 team, s32 mode);

s32 func_00B94B10(u16 team)
{
    Pes6ClubInfo *club = editClub(team);
    u8 value;

    if (!club)
        value = func_0021EB50(team, 0);
    else
        value = club->value50;
    return value;
}
