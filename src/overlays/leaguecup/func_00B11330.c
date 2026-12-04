/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_resource_panel.h"

extern void func_00AEB6F0(void), func_00AEC530(void);
extern s32 func_00AE8190(s32 selection);
void func_00B11330(void) {
    CupResourcePanel *page = D_003EAD6C;
    if (page) {
        func_00AEB6F0();
        func_00AEC530();
        if (page->phase == 1) {
            func_00AE87A0(0);
            return;
        }
        func_00AE87A0(1);
        func_00AE8190(page->selection);
    }
}
