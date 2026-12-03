/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    u8 type, division;
    s32 weekId;
} LobbyDivisionWeek;

static const char requestFormat[] = "type=%d&division=%d&weekid=%d\r\n";

s32 func_009FB4E0(const LobbyDivisionWeek *request, LobbyRequestOutput *output)
{
    return func_009FB5A0(output, 2, requestFormat,
                         request->type, request->division, request->weekId);
}
