/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"

u8 func_00B35BF0(PairedContext *ctx) {
    const Pes6MatchPlayer *player = ctx->matchPlayer;
    const Pes6SquadSetupPlayer *squad = &Pes6MatchSquads[player->team].setupPlayers[player->slot];
    u8 mirrored = 0;
    if (squad->current.nationalityIs26)
        mirrored = 1;
    return mirrored;
}
