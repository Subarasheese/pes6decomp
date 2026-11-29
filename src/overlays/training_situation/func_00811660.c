/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_motion.h"

void func_00811660(TrainingSideSelection *selection) {
    const Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_00592810[0]);
    selection->first = D_00591E4F[(player->side ^ 1) * 2];
    selection->second = D_00591E4F[player->side * 2];
}
