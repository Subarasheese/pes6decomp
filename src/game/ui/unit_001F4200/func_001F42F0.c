/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_kerning.h"

extern s32 strcmp(const char *left, const char *right);

FontOverride *func_001F42F0(const char *name)
{
    s32 i;
    FontOverride *entry = D_0052B260;
    for (i = 0; i < 8; i++, entry++) {
        if (entry->used && strcmp(name, entry->name) == 0)
            return &D_0052B260[i];
    }
    return 0;
}
