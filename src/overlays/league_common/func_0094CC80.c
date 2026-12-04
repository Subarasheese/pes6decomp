/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_fitness.h"
#include "pes6/match_squad_field.h"
#include "pes6/match_side.h"
#include "pes6/formation_plan.h"
#include "pes6/saved_roster.h"

extern u16 Pes6MatchContext[];
typedef struct {
    u8 value;
    u8 reserved[sizeof(Pes6MatchSide) - 1];
} SideFormationIndex;
typedef struct {
    u8 roles[FORMATION_STARTERS], reserved[sizeof(FormationLayout) - FORMATION_STARTERS];
} FormationRoles;
typedef struct {
    FormationRoles formation[FORMATION_LAYOUTS];
    u8 reserved[sizeof(Pes6MatchSide) - FORMATION_LAYOUTS * sizeof(FormationRoles)];
} SideFormationRoles;
extern const SideFormationIndex D_005A2021[2];
extern const SideFormationRoles D_005A203C[2];

s32 func_0094CC80(u8 team, u8 index) {
    u16 id = func_00225680(team) & 65535U;
    s32 side;
    s32 role;
    s32 start, finish, change, result;
    if (id == 65535)
        return 0;
    side = Pes6MatchContext[0] != id;
    start = D_00592A40[side][index].value / 100;
    finish = D_00592A58[side][index].value / 100;
    if (index < FORMATION_STARTERS)
        role = D_005A203C[side].formation[D_005A2021[side].value].roles[index];
    else
        role = 3;
    change = start - finish;
    if (!start)
        return 0;
    change = change * 100 / start;
    result = func_0094CB40(func_0093DAA0(), change);
    if (role == 0 && result != 0)
        result /= 2;
    return result;
}
