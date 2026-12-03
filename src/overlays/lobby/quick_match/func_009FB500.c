/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    s32 eventId, offset;
    u16 limit;
    u8 flag;
    s32 playerId;
} LobbyEventRange;

static const char requestFormat[] = "evid=%d&limit=%d&offset=%d&pid=%d&flag=%d\r\n";

s32 func_009FB500(const LobbyEventRange *request, LobbyRequestOutput *output)
{
    s32 count = request->limit < 100 ? request->limit : 100;

    return func_009FB5A0(output, 1, requestFormat,
                         request->eventId, count, request->offset, request->playerId, request->flag);
}
