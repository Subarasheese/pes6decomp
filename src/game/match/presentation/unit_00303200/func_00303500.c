/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_presentation.h"
#include "pes6/match_player.h"

typedef struct {
    u8 reserved00[0x2c], playerId;
} PlayerPresentation;

extern u8 D_00CB5F28[];
extern s32 func_00992220(Pes6MatchPlayer *player);
extern s32 func_003032A0(Presentation *presentation);

s32 func_00303500(Presentation *presentation)
{
    PlayerPresentation *state = presentation->work;
    u32 id = D_00CB5F28[0];
    u8 selected;
    if (id == 0) {
        selected = 0;
    } else {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get((s32)id);
        if (func_00992220(player))
            selected = player->id;
        else
            selected = 0;
    }
    state->playerId = selected;
    if (state->playerId) {
        func_00305E60(presentation, func_003032A0);
        return 1;
    }
    return 0;
}
