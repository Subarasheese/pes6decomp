/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_stage_limits.h"

/* The caller passes a promoted integer. The reset routine uses its low byte. */
void func_00986B90(stage, kind)
    LeaguePlayerStageStatus *stage;
    u8 kind;
{
    resetLeaguePlayerStage(stage, kind);
}
