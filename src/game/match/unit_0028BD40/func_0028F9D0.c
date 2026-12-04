/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"
extern s32 func_0028F860(const SquadRoleSettings *, const SquadPlayerProfile *, u8, s32);
s32 func_0028F9D0(const SquadRoleSettings *settings, const SquadPlayerProfile *player, u8 role) {
    return func_0028F860(settings, player, role, 100);
}
