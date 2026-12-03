/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_format.h"

typedef struct {
    u8 type, flag;
    s32 from;
    u32 records;
    s32 groupId;
} LobbyGroupRankRange;

static const char requestFormat[] = "type=%d&from=%d&records=%d&gid=%d&flag=%d\r\n";

s32 func_009FB4A0(const LobbyGroupRankRange *request, LobbyRequestOutput *output)
{
    u32 count = request->records < 100 ? request->records : 100;

    return func_009FB5A0(output, 3, requestFormat,
                         request->type, request->from, count, request->groupId, request->flag);
}
