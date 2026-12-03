/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/lobby_resource_pair.h"

void func_0099BC90(s32 resource)
{
    s32 options[2];

    clearLobbyResourceOptions(options);
    setLobbyResourceOptions(options, 18, 5);
    func_001D5EE0(resource, options);
}
