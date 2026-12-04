/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_resource_options.h"

void func_0099B900(u32 resource)
{
    s32 options[3];
    clearLobbyResourceOptions(options, sizeof(options));
    options[0] = 5;
    options[1] = 5;
    options[2] = 1;
    func_001E7370(func_0021E000(resource), options);
}
