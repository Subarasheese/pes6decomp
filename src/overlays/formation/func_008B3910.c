/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B3910(FormationMenuTeam *team) {
    FormationWindowLayout base, hint;
    func_008C5230(&hint, 7, team->side);
    func_008C5230(&base, 0, team->side);
    base.shift += hint.scale - base.scale;
    func_008D3D20(team->hintPanel, &base, team->side);
    showFormationHint(team);
}
