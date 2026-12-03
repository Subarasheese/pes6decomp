/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_option_page.h"

s32 func_00B4EB40(void) {
    MasterOptionsPage *page = func_00B526C0();

    if (!page)
        return 0;
    if (page->busy)
        return 0;
    if (page->mode != 2)
        return 0;
    func_00B4EC00(-1);
    return 0;
}
