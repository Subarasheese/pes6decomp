/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_location_job.h"

extern s32 func_00341910(s32 side, s32 first, s32 last), func_00338940(s32 id);

s32 func_0032A4A0(PlayerLocationJob *job)
{
    f32 x, z;
    u32 storage;
    struct Pes6BitSet flags;
    JobPlayer *actor = &job->state->player;
    s32 state, flag;

    Pes6BitSet_Initialize(&flags, 5, &storage);
    func_003139C0(&flags, actor->player);
    Pes6MatchPlayer_GetTeamRelativeXZ(&x, &z, actor->player);
    state = func_00341910(1, 5, 10);
    Pes6BitSet_Write(&flags, 0, state | func_00340880(x, z));
    flag = 1;
    if (x <= 7449.0f)
        flag = 0;
    Pes6BitSet_Write(&flags, 2, flag);
    flag = 1;
    if (!(x < 7449.0f))
        flag = 0;
    Pes6BitSet_Write(&flags, 3, flag);
    if (Pes6Job_SendMessage(5, &flags, 1))
        func_00338940(0x80000016);
    Pes6Job_SetDone((MatchJob *)job);
    return 1;
}
