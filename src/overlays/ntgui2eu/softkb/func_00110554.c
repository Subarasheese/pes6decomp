/* compiler: ee-gcc-2.96-Os-G0 */
#include "types.h"

typedef struct {
    u8 reserved00[0x308c];
    u32 length;
    u8 reserved3090[0x30a4 - 0x3090];
    char text[256];
} NtguiTextEntry;

extern NtguiTextEntry D_0044AA50;
extern void *func_001AE624(void *dest, const void *source, u32 count);

void func_00110554(char *out)
{
    func_001AE624(out, D_0044AA50.text, D_0044AA50.length);
    out[D_0044AA50.length] = 0;
}
