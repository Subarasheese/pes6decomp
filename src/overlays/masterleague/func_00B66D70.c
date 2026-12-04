/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

extern void *func_001C48E8(void *destination, s32 fill, u32 size), *func_0096DB90(s32 size);
extern void func_001D5F80(s32 id);
void func_00B66D70(s8 selection) {
    MasterFinancePage *page;
    if (D_003EAEE0 == 0) {
        if (D_003EAEE0 == 0) {
            page = func_0096DB90(sizeof(MasterFinancePage));
            D_003EAEE0 = page;
            func_001C48E8(page, 0, sizeof(MasterFinancePage));
        }
        page = D_003EAEE0;
        if (page != 0) {
            page->busy = 0;
            page->selection = selection;
        }
        func_001D5F80(0x1031C);
    }
}
