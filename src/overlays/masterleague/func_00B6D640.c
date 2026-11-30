/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_page_selector.h"

s32 func_00B6D640(void) {
    MasterPageSelector *page = func_00B6DB70();
    s32 next;

    if (!page)
        return 0;
    next = page->page + 1;
    page->page = next;
    if (next >= 7)
        page->page = 0;
    func_00B6D150();
    SD_call(0x8400f803);
    return 0;
}
