/* compiler: mwcc-3.0.1b210 */
#include "pes6/kit_edit_pattern.h"

s32 func_00C13FF0(s32 index) {
    EditPattern *p;
    if (index < 0 || index >= 89)
        return 0;
    p = func_002F7F80(index);
    if (p == 0) {
        return 0;
    } else {
        return p->enabled != 0;
    }
}
