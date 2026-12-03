/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    s32 playerId, from, records;
} LobbyPlayerRankRange;

static const char requestFormat[] = "pid=%d&from=%d&records=%d\r\n";

s32 func_009FB450(const LobbyPlayerRankRange *request, LobbyRequestOutput *output)
{
    return func_009FB5A0(output, 5, requestFormat,
                         request->playerId, request->from, request->records);
}
