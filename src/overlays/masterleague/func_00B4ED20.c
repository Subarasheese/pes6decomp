/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_option_page.h"

s32 func_00B4ED20(void) {
    MasterOptionsPage *page = func_00B526C0();

    if (!page) {
        return 0;
    }
    if (page->busy) {
        return 0;
    }
    func_00B4ED70(-1);
    return 0;
}
