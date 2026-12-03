/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_choice.h"

s32 func_009B7110(void) {
    LeagueChoice *page = func_009B7C90();
    if (page == 0) {
        return 2;
    } else {
        return page->mode;
    }
}
