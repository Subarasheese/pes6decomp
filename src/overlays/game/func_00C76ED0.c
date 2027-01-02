/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    s32 v[210];
} StatRec;

extern char D_00CCBE04[];
extern StatRec D_00592998[][32];
extern StatRec D_00592A58[][32];

f32 func_00C76ED0(void) {
    Pes6MatchPlayer *p;
    s32 total;

    p = *(Pes6MatchPlayer **)D_00CCBE04;
    total = D_00592998[p->team][p->slot].v[0];
    if (total == 0) {
        return 0.0f;
    }
    return (f32)D_00592A58[p->team][p->slot].v[0] / (f32)total;
}
