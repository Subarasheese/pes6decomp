/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    u8 type, division, flag;
    s32 from;
    u32 records;
    s32 playerId;
} LobbyDivisionRange;

static const char requestFormat[] = "type=%d&division=%d&from=%d&records=%d&pid=%d&flag=%d\r\n";

s32 func_009FB540(const LobbyDivisionRange *request, LobbyRequestOutput *output)
{
    u32 count = request->records < 100 ? request->records : 100;

    return func_009FB5A0(output, 0, requestFormat,
                         request->type, request->division, request->from, count, request->playerId, request->flag);
}
