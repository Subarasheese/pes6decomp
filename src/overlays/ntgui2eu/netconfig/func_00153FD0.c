/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

extern s32 func_0019DB18(char *out, u32 size, const char *format, ...);
extern const char D_005FCD28[];

void func_00153FD0(const char *key, s32 number)
{
    char text[NTGUI_CONFIG_TEXT_LENGTH];
    func_0019DB18(text, sizeof(text), D_005FCD28, number);
    func_00153F78(key, text);
}
