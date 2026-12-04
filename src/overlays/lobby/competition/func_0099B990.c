/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_resource_options.h"

void func_0099B990(u32 resource)
{
    s32 options[3];
    clearLobbyResourceOptions(options, sizeof(options));
    options[0] = 22;
    options[1] = 19;
    options[2] = 19;
    func_001E7370(func_0021E000(resource), options);
}
