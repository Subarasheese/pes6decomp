/* compiler: mwcc-3.0.1b210 */
#include "pes6/scroll_help.h"
extern void func_001BC350(void), func_001BC1E0(void), func_001BC2B0(void);
extern void func_002F62E0(u8 *widget);
s32 func_001BA070(void *work) {
    func_001BC350();
    func_001BC1E0();
    func_001BC2B0();
    func_002F62E0(D_005247A0[0].widget);
    D_005247A0[0].widget = 0;
    D_005247A0[0].closeRequested = 0;
    D_005247A0[0].page = 0;
    D_005247A0[0].hasBounds = 0;
    D_005247A0[0].hasMode = 0;
    D_005247A0[0].commandSet = 0;
    if (D_005247A0[0].resumeOnClose != 0)
        func_001B7920();
    D_005247A0[0].resumeOnClose = 0;
    return 1;
}
