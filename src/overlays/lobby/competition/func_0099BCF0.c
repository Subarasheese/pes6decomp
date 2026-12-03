/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/lobby_resource_pair.h"

void func_0099BCF0(s32 resource)
{
    s32 options[2];

    clearLobbyResourceOptions(options);
    setLobbyResourceOptions(options, 5, 19);
    func_001D5EE0(resource, options);
}
