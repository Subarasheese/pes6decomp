/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

extern s32 SD_call(s32 sound);
s32 func_00B66E20(void) {
    MasterFinancePage *page = func_00B66CA0();
    if (!page)
        return 1;
    if (page->busy != 1)
        return 0;
    SD_call(0x84008401);
    return 1;
}
