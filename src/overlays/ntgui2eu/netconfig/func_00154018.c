/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

char *func_00154018(const char *key)
{
    char name[NTGUI_CONFIG_TEXT_LENGTH];

    func_001B02B0(name, key);
    return func_00153CB8(&D_011E0CD8, name);
}
