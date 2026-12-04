/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_kerning.h"

extern char *strncpy(char *out, const char *name, u32 count);
extern s32 func_001DD310(void);

s32 func_001F43F0(s32 slot, s32 id, const char *name, u8 mode, const FontScale *scale)
{
    s32 i, count;
    if (slot == id)
        return 0;
    count = func_001DD310();
    if (slot >= count)
        return 0;
    if (id < count)
        return 0;
    if (mode == 2 && !scale)
        mode = 1;
    for (i = 0; i < 8; i++) {
        if (!D_0052B260[i].used)
            break;
    }
    D_0052B260[i].slot = slot;
    D_0052B260[i].id = id;
    D_0052B260[i].used = mode;
    if (scale) {
        D_0052B260[i].scale = *scale;
    } else {
        D_0052B260[i].scale.x = 1.0f;
        D_0052B260[i].scale.y = 1.0f;
    }
    if (name) {
        strncpy(D_0052B260[i].name, name, 3);
        D_0052B260[i].name[3] = 0;
    }
    return 1;
}
