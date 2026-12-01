#ifndef PES6_EDIT_CLUB_INFO_H
#define PES6_EDIT_CLUB_INFO_H

#include "pes6/edit_data_records.h"

static inline Pes6ClubInfo *editClub(u16 team)
{
    Pes6ClubInfo *club = 0;
    if (team >= CLUB_FIRST && team < CLUB_LIMIT)
        club = &D_00CE35B0->clubs[(u16)(team - CLUB_FIRST)];
    return club;
}

#endif
