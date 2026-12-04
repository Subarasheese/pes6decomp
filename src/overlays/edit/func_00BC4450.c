/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_name_text.h"

s32 func_00BC4450(const char *text) {
    s32 i;
    if (!text || (!text[0] && !text[1]))
        return 1;
    for (i = 0; text[i]; ++i) {
        if ((u8)text[i] != 0x20)
            return 0;
    }
    return 1;
}
