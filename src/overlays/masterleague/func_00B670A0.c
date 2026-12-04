/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

extern void *func_00973CD0(void *root, s32 index), *func_00973AA0(void *widget, s32 index, ...);

void func_00B670A0(void) {
    MasterFinancePage *page = func_00B66CA0();
    void *frame;
    if (!page)
        return;
    frame = func_00973CD0(page->resource, 0);
    page->frames[0] = frame;
    func_00973AA0(frame, 0);
    func_00973AA0(frame, 5);
    frame = func_00973CD0(page->resource, 0);
    page->frames[1] = frame;
    func_00973AA0(frame, 1);
    func_00973AA0(frame, 3);
    page->total = func_00973AA0(frame, 2, -123456);
    page->funds = func_00973AA0(frame, 4, 123456);
    func_00973AA0(frame, 8);
    func_00973AA0(frame, 6);
    page->value = func_00973AA0(frame, 9, 32);
    page->limit = func_00973AA0(frame, 7, 32);
}
