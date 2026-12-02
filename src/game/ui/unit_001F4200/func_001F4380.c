/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_kerning.h"

FontOverride *func_001F4380(s32 id)
{
    s32 i;
    for (i = 0; i < 8; i++) {
        if (D_0052B260[i].used && id == D_0052B260[i].id)
            return &D_0052B260[i];
    }
    return 0;
}
