#ifndef PES6_LOBBY_COMPETITION_SLOT_H
#define PES6_LOBBY_COMPETITION_SLOT_H

#include "pes6/lobby_records.h"

static inline s32 competitionSlotId(s32 index) {
    LobbySlotRecord *row = lobby_slot_at(index);
    if (row == 0)
        return 0;
    else
        return row->field0C;
}
static inline s32 competitionSlotActive(s32 index) { return competitionSlotId(index) != 0; }
static inline u8 competitionSlotGoalsFor(s32 index) {
    LobbySlotRecord *row = lobby_slot_at(index);
    if (row == 0)
        return 0;
    else
        return row->field41;
}
static inline u8 competitionSlotGoalsAgainst(s32 index) {
    LobbySlotRecord *row = lobby_slot_at(index);
    if (row == 0)
        return 0;
    else
        return row->field00;
}

#endif
