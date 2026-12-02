/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_side_widget.h"

s32 func_00C7EF80(u32 player)
{
    s32 visible = 0, index;
    void *layout;
    if (player > 2)
        return 0;
    if (!func_00B26E00())
        return 0;
    index = player ^ D_00591DCC[0];
    if (D_00CCC070[index]) {
        layout = D_00CCC080[index].layout;
        D_003EA870 = index;
        if (layout)
            visible = func_001D7980((void *)(u32)func_002F9370(layout)) != 0;
    }
    return visible & func_00B26DB0();
}
