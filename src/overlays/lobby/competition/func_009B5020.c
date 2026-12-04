/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"

extern void func_001D7F10(void *widget);

void func_009B5020(LobbyGroupList *page)
{
    s32 i, j;
    for (i = 0; i < 12; ++i) {
        for (j = 0; j < 9; ++j)
            page->rows[j].labels[j] = 0;
        if (page->rows[i].label) {
            func_001D7F10(page->rows[i].label);
            page->rows[i].label = 0;
        }
        if (page->rows[i].value) {
            /* Retail passes the label handle to both release calls. */
            func_001D7F10(page->rows[i].label);
            page->rows[i].value = 0;
        }
    }
}
