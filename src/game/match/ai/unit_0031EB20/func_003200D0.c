/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_location_job.h"
#include "pes6/match_period_message.h"

extern u8 func_0030DBA0(void);
extern s32 Pes6MatchPlayer_GetSquadIndex(u8 player);

s32 func_003200D0(MatchJob *job) {
    u32 word;
    f32 x, z;
    struct Pes6BitSet set;
    struct Pes6BitSet *bits;
    MatchReportRoster *state;
    u8 player;
    s32 side;

    if (!func_0030DBA0()) {
        Pes6Job_SetDone(job);
        return 1;
    }
    state = job->payload[0];
    if (!state->ready)
        return 0;
    player = state->player;
    Pes6MatchPlayer_GetTeamRelativeXZ(&x, &z, player);
    bits = &set;
    Pes6BitSet_Initialize(bits, 1, &word);
    func_003139C0(bits, player);
    side = Pes6Job_GetArg(job, 0);
    Pes6BitSet_Write(bits, 0,
                     side == Pes6MatchPlayer_GetSquadIndex(player) && !func_00340880(x, z));
    Pes6Job_SendMessage(0x25, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
