/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_resource_options.h"

extern void func_001DD680(s32 channel, s32 options[2]);

void func_0099B780(s32 channel)
{
    s32 options[2];
    clearLobbyResourceOptions(options, sizeof(options));
    options[0] = 19;
    options[1] = 19;
    func_001DD680(channel, options);
}
