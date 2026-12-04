/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_choice_page.h"

extern void func_001D7F10(void *widget), func_002DF960(void *cursor);
extern s32 func_009BCFB0(CompetitionEntry *choice);

s32 func_0099F000(CompetitionSlots *page)
{
    s32 i;
    if (!page)
        return 5;
    for (i = 0; i < 3; ++i) {
        func_009BCFB0(page->entries[i]);
        page->entries[i] = 0;
    }
    if (page->window) {
        func_001D7F10(page->window);
        page->window = 0;
    }
    if (page->cursor) {
        func_002DF960(page->cursor);
        page->cursor = 0;
    }
    if (page->frame) {
        func_001D7F10(page->frame);
        page->frame = 0;
    }
    func_0099C7C0(page);
    return 0;
}
