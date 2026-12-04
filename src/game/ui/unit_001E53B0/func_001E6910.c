/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_texture_names.h"

extern u32 func_001C80F0(const char *name);
extern char *strcpy(char *destination, const char *source);
extern void *func_00154070(u32 bytes);

s32 func_001E6910(u32 id, const char *name) {
    UiTextureName *entry = D_0052B124[0];
    s32 left = D_0052B120[0];
    for (; left; --left, ++entry)
        if (!entry->name)
            break;
    if (!left)
        return 0;
    entry->id = (id & 0x7fffffffU);
    entry->name = func_00154070(func_001C80F0(name) + 1);
    strcpy(entry->name, name);
    return 1;
}
