/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

#include "pes6/saved_roster.h"

extern s32 func_00B04E90(void);
extern u8 func_00225E10(void), func_00225820(void);
extern void func_00958000(u8 screen), func_001D7D80(void *widget, s16 frame),
    func_009737E0(void *label, s32 format, ...);
extern void *func_001D5A10(s32 id);

static inline void showFinanceTotals(void) {
    MasterFinancePage *view = func_00B66CA0();
    SavedTeam *team;
    if (!view)
        return;
    team = func_002260F0((u32)func_00225820() & 0xffU);
    if (!team)
        return;
    func_001D7D80(view->frames[0], 0);
    func_001D7D80(view->frames[1], 0);
    func_009737E0(view->funds, 4, team->transferFunds);
    func_009737E0(view->total, 2, func_00B04E90());
}
static inline void showFinanceLimit(void) {
    MasterFinancePage *view = func_00B66CA0();
    if (!view)
        return;
    func_001D7D80(view->frames[0], 1);
    func_001D7D80(view->frames[1], 1);
    func_009737E0(view->value, 9, func_00225E10());
    func_009737E0(view->limit, 7, 16);
}
void func_00B671F0(void) {
    MasterFinancePage *page = func_00B66CA0();
    if (!page)
        return;
    page->resource = func_001D5A10(0x1031c);
    if (!page->resource)
        return;
    func_00B670A0();
    if (page->selection == 0) {
        showFinanceTotals();
    } else if (page->selection == 1) {
        showFinanceLimit();
    }
    if (page->selection == 0) {
        func_00958000(0x49);
    } else if (page->selection == 1) {
        func_00958000(0x4a);
    }
}
