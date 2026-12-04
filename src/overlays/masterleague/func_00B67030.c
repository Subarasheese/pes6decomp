/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

extern s32 func_0095ED20(void);
extern void func_00958000(u8 screen);

s32 func_00B67030(void) {
    MasterFinancePage *page = func_00B66CA0();
    if (!page)
        return 0;
    if (page->busy)
        return 0;
    if (!func_0095ED20())
        return 0;
    page->busy = 1;
    func_00958000(0x47);
    return 0;
}
