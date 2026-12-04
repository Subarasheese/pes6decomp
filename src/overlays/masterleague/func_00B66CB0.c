/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"

extern void func_001D5C40(s32 id), func_0096DA00(void *allocation), func_00B66DE0(void);
void func_00B66CB0(void) {
    if (D_003EAEE0 != 0) {
        func_00B671A0();
        func_00B66DE0();
        if (D_003EAEE0 != 0) {
            func_0096DA00(D_003EAEE0);
            D_003EAEE0 = 0;
        }
        func_001D5C40(0x1031C);
    }
}
