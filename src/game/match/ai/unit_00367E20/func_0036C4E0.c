/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_period_competition.h"
#include "pes6/match_score_report.h"
#include "pes6/match_highlights.h"

#include "pes6/match_score_event.h"
extern MatchScoreEvent D_0061EEB0;
extern char D_003E70F0[];
extern void *func_001C48E8(void *dst, s32 value, u32 size);
extern s32 func_00341910(s32, s32, s32), func_0030F2B0(s32 *phase);
extern s32 func_0030DA70(s32 side);
extern s32 func_00369250(MatchScoreEvent *out, SideMatchState *sides), func_0036C410(MatchJob *job);
extern s32 Pes6Job_SetPayloadWord(void *job, s32 value, s32 index);

s32 func_0036C4E0(SideMatchState *sides, s32 kind, s32 active) {
    s32 phase, half;
    MatchJob *child;
    if (!D_00CBD390[0])
        return 0;
    if (func_00333600(22))
        return 0;
    if (!func_00341910(1, 5, 10))
        return 0;
    func_0030F2B0(&phase);
    half = (u8)Pes6MatchContext_GetHalf();
    switch (half) {
    case 2:
        if (phase == 2)
            return 0;
        break;
    case 3:
    case 1:
        if ((u32)(phase - 1) < 2)
            return 0;
        break;
    }
    func_001C48E8(&D_0061EEB0, 0, sizeof(D_0061EEB0));
    D_0061EEB0.half = half;
    D_0061EEB0.playbackIndex = 255;
    D_0061EEB0.count = func_00BC8BC0();
    D_0061EEB0.goals[0] = func_0030DAF0(0);
    D_0061EEB0.goals[1] = func_0030DAF0(1);
    D_0061EEB0.penalties[0] = func_0030DA70(0);
    D_0061EEB0.penalties[1] = func_0030DA70(1);
    D_0061EEB0.active = active;
    if (func_00325C20(kind))
        D_0061EEB0.competition = 1;
    else
        D_0061EEB0.competition = 0;
    if (D_0061EEB0.count < 2)
        return 0;
    if (!func_00369250(&D_0061EEB0, sides))
        return 0;
    child = Pes6Job_Create(59, func_0036C410, 3, D_003E70F0);
    Pes6Job_SetPayloadWord(child, (s32)&D_0061EEB0, 0);
    Pes6Job_SetPayloadWord(child, (s32)sides, 1);
    return 1;
}
