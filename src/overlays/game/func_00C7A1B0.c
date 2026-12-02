/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C7A1B0(void)
{
    if (!D_003EA848) {
        func_001C48E8(D_00CCBEE0, 0, sizeof(MatchWidgetProcess));
        D_00CCBEE0[0].registered = 1;
        func_00C7A2F0();
        func_00C88EC0(16, func_00C7A1A0, func_00C7A140);
        func_00C88DD0(16, 0, 0);
        D_003EA848 = D_00CCBEE0;
        if (func_00C6CB70())
            func_001D7D80((void *)(u32)func_002F9370(D_00CCBEE0[0].layout), 1);
    }
}
