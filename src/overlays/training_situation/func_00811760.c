/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_motion.h"

typedef struct {
    s32 reserved00[2];
    s32 ownFirst, opponentFirst, opponentSecond;
} TrainingSidePair;

void func_00811760(TrainingSidePair *selection) {
    const Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_00592810[0]);
    selection->ownFirst = D_00591E4F[player->side * 2];
    selection->opponentFirst = D_00591E4F[(player->side ^ 1) * 2];
    selection->opponentSecond = D_00591E50[(player->side ^ 1) * 2];
}
