/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern void func_008EB470(void *list);

void func_008B2D70(FormationMenuTeam *team) {
    func_008C9CB0(team->playerList, 1);
    func_008EB470(team->list);
}
