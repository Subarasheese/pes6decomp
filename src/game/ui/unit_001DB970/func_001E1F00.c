/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_mode.h"

void func_001E1F00(MenuTextLayout *layout) {
    func_001DE9D0();
    func_001E4FB0();
    if (layoutUsesWrappedRuns(layout) == 1)
        func_001E2E50(layout);
    else
        func_001E2080(layout);
}
