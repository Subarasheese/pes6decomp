/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

extern void func_008CB190(void *panel);
extern void func_008E6650(void *panel, FormationOptions *options);

void func_008B3050(FormationMenuTeam *team, FormationOptions *options) {
    func_008CB190(team->playerList);
    func_008E6650(team->tacticsPanel, options);
}
