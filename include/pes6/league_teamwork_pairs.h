#ifndef PES6_LEAGUE_TEAMWORK_PAIRS_H
#define PES6_LEAGUE_TEAMWORK_PAIRS_H
#include "pes6/saved_teams.h"
extern u8 *func_002260A0(void);
extern u8 func_009783E0(u8 first, u8 second);
extern s32 func_009784B0(u8 first, u8 second);
static inline void setPairTeamwork(s32 index, u8 teamwork) {
    if (index < SAVED_SQUAD_PAIRS) {
        SavedTeamList *list = (SavedTeamList *)func_002260A0();
        if (list)
            list->pairTeamwork[index] = teamwork;
    }
}
#endif
