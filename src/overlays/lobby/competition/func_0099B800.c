/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_resource_options.h"

void func_0099B800(s32 resource)
{
    s32 options[2];
    clearLobbyResourceOptions(options, sizeof(options));
    options[0] = 19;
    options[1] = 19;
    func_001F04F0(func_0021DF90(resource), options);
}
