/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

s32 func_001540B0(const char *key)
{
    char name[NTGUI_CONFIG_TEXT_LENGTH];

    func_001B02B0(name, key);
    return func_00153D20(&D_011E0CD8, name);
}
