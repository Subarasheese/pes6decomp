/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"
#include "pes6/loading_request.h"

s32 func_001BE5B0(s32 fadeStep) {
    func_001BEA20();
    Pes6NowLoading_Request(1);
    func_001BE610();
    func_001BE8E0(0);
    if (fadeStep > 0)
        func_001BE830(fadeStep);
    return Pes6NowLoading_IsShown();
}
