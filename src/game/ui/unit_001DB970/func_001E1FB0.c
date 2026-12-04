/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_mode.h"

void func_001E1FB0(MenuTextLayout *layout) {
    func_001C48E8(D_0052AE70, 0, sizeof(MenuTextExtents));
    if (layout->first == 0)
        return;
    func_001E4FB0();
    if (layoutUsesWrappedRuns(layout) == 1)
        func_001E2F30(layout);
    else
        func_001E21C0(layout);
}
