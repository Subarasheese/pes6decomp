#ifndef PES6_COMPETITION_MODES_H
#define PES6_COMPETITION_MODES_H

#include "pes6/competition_match_flags.h"
#include "pes6/competition_save_state.h"

extern u8 D_00591C09[];
extern s32 func_00226710(void);
extern s32 func_002262E0(s32 kind);

static inline s32 competitionModeAvailable(void) {
    if (competitionDataUnavailable() == 1)
        return 0;
    switch (D_00591C09[0]) {
    case 4:
        return 1;
    case 5:
        return (u64)D_003E77B0->flags & 0x20000;
    default:
        break;
    }
    return 0;
}

#ifdef COMPETITION_CATEGORY_FUNCTION
u8 COMPETITION_CATEGORY_FUNCTION(void)
#else
static inline u8 currentCompetitionCategory(void)
#endif
{
    u8 category;
    if (competitionDataUnavailable() == 1)
        return 0xff;
    category = func_002262E0(func_00226710());
    switch (D_00591C09[0]) {
    case 1:
    case 2:
    case 14:
    case 4:
        break;
    default:
        return 0xff;
    }
    return category;
}

#ifdef COMPETITION_KNOCKOUT_KIND_FUNCTION
u8 COMPETITION_KNOCKOUT_KIND_FUNCTION(s32 kind)
#else
static inline u8 knockoutKind(s32 kind)
#endif
{
    if (competitionDataUnavailable() == 1)
        return 0xff;
    switch ((u8)func_002262E0(kind)) {
    case 2:
    case 0:
    case 5:
    case 3:
        return 0;
    case 1:
        return 1;
    default:
        break;
    }
    return 0xff;
}

#endif
