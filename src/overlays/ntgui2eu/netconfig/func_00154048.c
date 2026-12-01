/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

const char *func_00154048(const char *key, const char *fallback)
{
    const char *value = func_00154018(key);

    return value ? value : fallback;
}
