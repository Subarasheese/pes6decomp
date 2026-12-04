/* compiler: mwcc-3.0.1b210 */
#include "pes6/font_kerning.h"

void func_001E4560(s32 index, const KerningPair **pairs) {
    if (index < 0) {
        return;
    }
    if (index >= D_0052AF10[0]) {
        return;
    }
    if (pairs == 0) {
        return;
    }
    D_0052AF14[0][index] = pairs;
}
