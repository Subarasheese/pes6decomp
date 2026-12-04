/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_team_resource_slots.h"

extern void func_0020C460(s32 capacity), func_0020BFD0(void);
extern void func_001A24E0(s32 side), func_001A24D0(s32 image);
extern s32 func_0024EC90(s32 team), func_002D7820(s32 team);

static inline s32 usesDefaultTeamResource(s32 team)
{
    s32 category = func_0024EC90(team);
    if (category == 0 || category == 2)
        return 1;
    return 0;
}

static inline void prepareTeamSide(s32 side)
{
    s32 team = Pes6MatchContext[side];
    s32 image = 0;
    if (!usesDefaultTeamResource(team))
        image = func_002D7820(func_0021FA50((u16)team));
    if (!image)
        func_001A24E0(side);
}

s32 Pes6TeamAssets_PollImpl(void)
{
    s32 done = 0, phase = D_00537A40[0].setupPhase;
    switch (phase) {
    case 0:
        {
            s32 created = 0;
            if (!D_00537A40[0].tree) {
                func_0020C460(12);
                D_00537A40[0].tree = func_0020C420();
                created = 1;
            }
            if (!created) {
                phase += 2;
                break;
            }
            phase++;
        }
        /* fall through */
    case 1:
        func_0020BFD0();
        phase++;
        /* fall through */
    case 2:
        phase++;
        /* fall through */
    case 3:
        if (!D_00537A40[0].prepared) {
            prepareTeamSide(0);
            prepareTeamSide(1);
            if (usesDefaultTeamResource(Pes6MatchContext[0]))
                func_001A24D0(0);
            else
                func_001A24D0(D_00537A40[0].slots[0].handle);
            D_00537A40[0].prepared = 1;
        }
        phase++;
        /* fall through */
    default:
        done = 1;
        break;
    }
    D_00537A40[0].setupPhase = phase;
    return done;
}
