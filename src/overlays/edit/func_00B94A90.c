/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_club_info.h"

extern u8 Pes6Team_GetHomeStadium(u16 team, s32 mode);

s32 func_00B94A90(u16 team)
{
    Pes6ClubInfo *club = editClub(team);
    u8 value;

    if (!club)
        value = Pes6Team_GetHomeStadium(team, 0);
    else
        value = club->homeStadium;
    return value;
}
