/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
extern char *func_001C7F58(char *dest, const char *text);
static const char emptySearchName[] = "";
void func_00B274C0(s32 field) {
    MasterScoutSearch *search = masterScoutSearch();
    s32 i;
    switch (field) {
    case 0:
        func_001C7F58(search->name, emptySearchName);
        break;
    case 1:
        for (i = 0; i < MASTER_SEARCH_ROLES; ++i)
            search->roles[i] = 0;
        break;
    case 2:
        search->height.enabled = 0;
        break;
    case 3:
        search->age.enabled = 0;
        break;
    case 4:
        search->foot.enabled = 0;
        break;
    case 5:
        for (i = 0; i < MASTER_SEARCH_ABILITIES; ++i)
            search->abilities[i].enabled = 0;
        break;
    case 6:
        search->specialAbilities = 0;
        break;
    case 7:
        search->salary.enabled = 0;
        break;
    case 8:
        search->contract.enabled = 0;
        break;
    case 9:
        search->nationality = 0xffff;
        search->nationalityMode = 0;
        break;
    }
}
