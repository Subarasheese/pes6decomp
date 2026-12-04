/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
extern char *strstr(const char *text, const char *part);
extern char *func_0095C390(u16 player);
s32 func_00B26C10(u16 player) {
    const MasterScoutSearch *search;
    const char *name;
    if (masterScoutSearch() == 0)
        return 0;
    search = masterScoutSearch();
    name = func_0095C390(player);
    switch (func_00B275D0(0)) {
    case 0:
    case 1:
        return strstr(name, search->name) != 0;
    case 2:
        return 1;
    default:
        return 0;
    }
}
