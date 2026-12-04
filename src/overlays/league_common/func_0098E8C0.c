/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"

extern void func_0094BC50(void);

void func_0098E8C0(void) {
    LeagueFixtureSelection *selection = func_00961500();
    func_002332F0();
    func_0094BC50();
    if (!selection)
        return;
    switch (selection->mode) {
    case 0:
        selectFirstQualifiedStage();
        break;
    case 1:
        D_003E7B0C->stage = 0;
        break;
    case 3:
        break;
    }
}
