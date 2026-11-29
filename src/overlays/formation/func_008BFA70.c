/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_plan.h"

extern void func_008BF530(FormationOptions *, u16, const FormationPlan *, s32, s32);

void func_008BFA70(FormationOptions *options, const FormationTeam *team, s32 mode, s32 flags) {
    func_008BF530(options, team->team, &team->plan, mode, flags);
}
