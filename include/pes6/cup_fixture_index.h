#ifndef PES6_CUP_FIXTURE_INDEX_H
#define PES6_CUP_FIXTURE_INDEX_H

#include "types.h"

#ifndef CUP_FIXTURE_PAGE_TYPE
typedef struct {
    u8 reserved00[CUP_FIXTURE_OFFSET];
    u8 fixture, round;
} CupFixtureIndexPage;
#define CUP_FIXTURE_PAGE_TYPE CupFixtureIndexPage
#endif

extern CUP_FIXTURE_PAGE_TYPE *CUP_FIXTURE_PAGE;

u8 CUP_FIXTURE_INDEX(void) {
    s32 i;
    u8 result = 0;
    u8 roundLengths[] = { CUP_ROUND_LENGTHS };
    CUP_FIXTURE_PAGE_TYPE *screen = CUP_FIXTURE_PAGE;
    if (!screen)
        return 0;
    for (i = 0; i < screen->round; ++i)
        result += roundLengths[i];
    result += screen->fixture;
    return result;
}

#endif
