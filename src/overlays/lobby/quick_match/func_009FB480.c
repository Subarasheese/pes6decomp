/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    u8 type;
    s32 weekId;
} LobbyRankWeek;

static const char requestFormat[] = "type=%d&weekid=%d\r\n";

s32 func_009FB480(const LobbyRankWeek *request, LobbyRequestOutput *output)
{
    return func_009FB5A0(output, 4, requestFormat,
                         request->type, request->weekId);
}
