/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_location_job.h"

s32 func_0032A5C0(PlayerLocationJob *job) {
    f32 x;
    f32 z;
    u32 storage;
    struct Pes6BitSet flags;
    JobPlayer *actor = &job->state->player;
    Pes6MatchPlayer_GetTeamRelativeXZ(&x, &z, actor->player);
    Pes6BitSet_Initialize(&flags, 3, &storage);
    func_003139C0(&flags, actor->player);
    Pes6BitSet_Write(&flags, 1, !func_00340880(x, z));
    Pes6BitSet_Write(&flags, 2, !Pes6BitSet_Lookup(&flags, 1));
    Pes6Job_SendMessage(4, &flags, 1);
    Pes6Job_SetDone((MatchJob *)job);
    return 1;
}
