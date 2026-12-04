/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_endpoint.h"

s32 func_00838CB0(s32 id) {
    LobbyEndpointRecord *record = findLobbyEndpoint(id);
    const char *address = !(record == 0) ? record->endpoint.address : 0;
    if (!address)
        return -1;
    return func_002DCA60(address);
}
