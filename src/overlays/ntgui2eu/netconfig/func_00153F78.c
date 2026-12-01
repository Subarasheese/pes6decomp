/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

s32 func_00153F78(const char *key, const char *value)
{
    char name[NTGUI_CONFIG_TEXT_LENGTH];
    char text[NTGUI_CONFIG_TEXT_LENGTH];

    func_001B02B0(name, key);
    func_001B02B0(text, value);
    return func_00153820(&D_011E0CD8, name, text);
}
