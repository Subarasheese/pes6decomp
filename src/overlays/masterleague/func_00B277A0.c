/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
extern void *func_001C48E8(void *dest, s32 fill, u32 size);
void func_00B277A0(void) {
    MasterScoutSearch *search = masterScoutSearch();
    u8 current = search->current.selection;
    s32 i;
    func_001C48E8(search, 0, sizeof(*search));
    search->height.minimum = search->height.maximum = 33;
    search->age.minimum = search->age.maximum = 13;
    search->foot.minimum = search->foot.maximum = 0;
    for (i = 0; i < MASTER_SEARCH_ABILITIES; ++i) {
        if ((u32)(i - 26) < 3)
            search->abilities[i].minimum = search->abilities[i].maximum = 4;
        else if (i == 29)
            search->abilities[i].minimum = search->abilities[i].maximum = 2;
        else
            search->abilities[i].minimum = search->abilities[i].maximum = 70;
    }
    search->salary.minimum = search->salary.maximum = 600;
    search->contract.minimum = search->contract.maximum = 2;
    search->nationality = 0xffff;
    search->current.word = current;
}
