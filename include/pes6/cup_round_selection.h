#ifndef PES6_CUP_ROUND_SELECTION_H
#define PES6_CUP_ROUND_SELECTION_H

#include "types.h"

typedef struct {
    u8 reserved[CUP_SELECTION_OFFSET];
    u8 selection;
    u8 reservedSelection[31];
    u8 round;
} CupBracketSelection;

extern u8 *func_00229310(void);

static inline s32 cupBracketSelectionMatches(const CupBracketSelection *screen, s32 round,
                                             s32 selection)
{
    if (!screen)
        return 0;
    if ((screen->round == round && screen->selection == selection) ||
        (screen->round == round + 1 && screen->selection == selection + 1)) {
        return 1;
    } else {
        return 0;
    }
}

#endif
