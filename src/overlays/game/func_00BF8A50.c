/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_phase.h"

extern u8 D_00591F24[];

void func_00BF8A50(MatchEventPlayer *out) {
    MatchEventPlayer selection;
    selection.active = 0;
    selection.player = 0;
    switch (D_00591F24[0]) {
    case 7:
        break;
    default:
        func_00BF83E0(&selection);
        break;
    }
    *out = selection;
}
