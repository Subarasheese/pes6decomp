/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    s32 from, records;
} LobbyRankRange;

static const char requestFormat[] = "from=%d&records=%d\r\n";

s32 func_009FB430(const LobbyRankRange *request, LobbyRequestOutput *output)
{
    return func_009FB5A0(output, 6, requestFormat,
                         request->from, request->records);
}
