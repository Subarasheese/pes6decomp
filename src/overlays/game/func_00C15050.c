/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_ball_notice.h"
#include "pes6/match_lineup_statistics.h"

extern StatListeners D_00CCAD64[];

void func_00C15050(void) {
    MatchEventNotice notice;
    s32 kind = func_00C13F20(Pes6BallOwnerRecord, &notice);
    if (kind != 0)
        func_00C13AB0(D_00CCAD64, kind, &notice);
}
