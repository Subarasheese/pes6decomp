/* compiler: mwcc-3.0.1b198 */
#include "pes6/scroll_help.h"
extern s32 func_002F5890(u8 *widget);
extern void func_002F50D0(u8 *widget);
extern void func_001BA260(void), func_001BA230(void), func_001BA200(void);
void (*D_00398490[])(void) = {func_001BA260, func_001BA230, func_001BA200};
s32 mnScrollHelpSetSub(void *work) {
    s32 state;
    if (!D_005247A0[0].widget)
        return 1;
    if (D_005247A0[0].closeRequested)
        return 1;
    func_002F50D0(D_005247A0[0].widget);
    state = func_002F5890(D_005247A0[0].widget);
    if (state == 2) {
        if (D_005247A0[0].resumeOnClose == 0) {
            D_00398490[D_005247A0[0].commandSet]();
            D_005247A0[0].resumeOnClose = 1;
        }
    } else if (state == 4) {
        if (D_005247A0[0].resumeOnClose)
            func_001B7920();
        D_005247A0[0].resumeOnClose = 0;
        return 1;
    }
    return 0;
}
