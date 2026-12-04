/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
s32 func_00B27390(void) {
    MasterScoutSearch *search = masterScoutSearch();
    if (search == 0)
        return 0;
    return search->salary.maximum != 0;
}
