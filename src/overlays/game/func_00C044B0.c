/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"
#include "pes6/match_actor_update.h"

void func_00C044B0(void) {
    s32 i;
    for (i = 0; i < 5; ++i) {
        MatchActorUpdate *entry = &D_00C9EFC0[i];
        if (entry->type == -1)
            continue;
        switch (entry->type) {
        case 0:
            func_00B2ACF0(&func_00B2A420(*entry->playerId)->clipActor);
            break;
        case 1:
            func_00297DF0(entry->motion);
            break;
        }
        if (entry->update)
            entry->update(entry);
    }
}
