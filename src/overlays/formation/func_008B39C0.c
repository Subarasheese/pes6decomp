/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B39C0(FormationMenuTeam *team) {
    u8 empty[2];
    u8 *text = empty;
    empty[0] = D_003E78E8;
    empty[1] = D_003E78E9;
    if (team->hintVisible) {
        team->hintVisible = 0;
        func_008D3490(team->hintPanel, text, text, 1);
    }
}
