/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_list_rows.h"

extern void func_0099D530(void *icon), func_0099D280(void *badge), func_001D7F10(void *widget);

void func_009B36C0(CompetitionList *page, s32 row)
{
    if (page->rows[row].icon) {
        func_0099D530(page->rows[row].icon);
        page->rows[row].icon = 0;
    }
    if (page->rows[row].badge) {
        func_0099D280(page->rows[row].badge);
        page->rows[row].badge = 0;
    }
    if (page->rows[row].frame) {
        func_001D7F10(page->rows[row].frame);
        page->rows[row].frame = 0;
    }
    page->rows[row].labels[0] = 0;
    page->rows[row].labels[1] = 0;
    page->rows[row].labels[2] = 0;
    if (page->rows[row].panel) {
        func_001D7F10(page->rows[row].panel);
        page->rows[row].panel = 0;
    }
    if (page->rows[row].caption) {
        func_001D7F10(page->rows[row].caption);
        page->rows[row].caption = 0;
    }
}
