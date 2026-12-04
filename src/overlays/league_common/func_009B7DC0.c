/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_choice.h"

extern void func_009B70D0(void), func_009B6240(void), func_0096DA00(void *page),
    func_001D5C40(s32 resource);
void func_009B7DC0(void) {
    if (D_003EA9B0) {
        func_009B70D0();
        func_009B6240();
        if (D_003EA9B0) {
            func_0096DA00(D_003EA9B0);
            D_003EA9B0 = 0;
        }
        func_001D5C40(0x102a0);
    }
}
