#ifndef PES6_EDIT_DATA_RECORDS_H
#define PES6_EDIT_DATA_RECORDS_H

#include "pes6/club_roster.h"

typedef struct {
    u8 bytes[0x160];
} EditNationalTeamRecord;

typedef struct {
    u8 bytes[0x220];
} EditClubTeamRecord;

typedef struct {
    u8 bytes[608];
} EditSlotRecord;

typedef struct {
    u8 reserved00[4];
    u8 selection[2];
} EditSelection;

typedef struct {
    u8 reserved00[0xa4146];
    Pes6TeamFormation teams[CLUB_LIMIT];
    u8 reservedB6356[14];
    Pes6ClubInfo clubs[CLUB_LIMIT - CLUB_FIRST];
    u8 reservedB9384[12];
    EditNationalTeamRecord nationalTeams[CLUB_FIRST];
    EditClubTeamRecord clubTeams[CLUB_LIMIT - CLUB_FIRST];
    EditSlotRecord slots[80];
    u8 reservedDD310[0x0c];
    EditSelection choices;
    u8 reservedDD322[0x3f51e];
} EditDataRecords;

extern EditDataRecords *D_00CE35B0;

#endif
