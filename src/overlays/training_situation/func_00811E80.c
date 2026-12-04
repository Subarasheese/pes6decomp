/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_motion.h"

void func_00811E80(TrainingSideDetails *details)
{
    s32 id = D_00592810[0];
    Pes6MatchPlayer *player = Pes6MatchPlayer_Get(id);
    details->selection.first = D_00591E4F[(player->side ^ 1) * 2];
    details->selection.second = D_00591E4F[player->side * 2];
    details->secondary = D_00591E50[player->side * 2];
}
