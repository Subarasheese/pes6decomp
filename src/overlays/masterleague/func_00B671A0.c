/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

extern void func_001D4E00(void *resource);
void func_00B671A0(void) {
    MasterFinancePage *page = func_00B66CA0();
    if (page && page->resource) {
        func_001D4E00(page->resource);
        page->resource = 0;
    }
}
