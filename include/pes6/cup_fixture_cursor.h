#ifndef PES6_CUP_FIXTURE_CURSOR_H
#define PES6_CUP_FIXTURE_CURSOR_H

#include "types.h"

typedef struct {
    u8 reserved00[0xcc4];
    u8 selection;
    u8 reservedCC5[0xce3 - 0xcc5];
    u8 fixture, round;
} CupFixtureScreen;

extern CupFixtureScreen *D_003EAD5C;
extern u8 *func_00229310(void);

static inline s32 cupSelectionMatchesRound(s32 first) {
    CupFixtureScreen *screen = D_003EAD5C;
    if (!screen)
        return 0;
    if ((screen->round == 1 && screen->selection == first) ||
        (screen->round == 2 && screen->selection == first + 1) ||
        (screen->round == 3 && screen->selection == first + 2)) {
        return 1;
    } else {
        return 0;
    }
}

#endif
