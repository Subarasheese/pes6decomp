#ifndef PES6_LOBBY_COMPETITION_BADGE_LIST_H
#define PES6_LOBBY_COMPETITION_BADGE_LIST_H

#include "pes6/lobby_competition_team_menu.h"
typedef struct {
    void *widget;
    u8 reserved04[0x38 - 4];
    void *badges[2];
} CompetitionBadgeRow;

typedef struct {
    void *resource, *scrollbar, *list, *reserved0c;
    CompetitionBadgeRow rows[6];
    void *cursor;
    CompetitionTeamCursorBounds bounds;
} CompetitionBadgePage;

extern CompetitionBadgePage *D_003EAD18;

#endif
