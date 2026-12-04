/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_endpoint.h"

u16 func_00838C60(s32 id) {
    LobbyEndpointRecord *record = findLobbyEndpoint(id);
    if (!(record == 0))
        return record->endpoint.port;
    return 0;
}
