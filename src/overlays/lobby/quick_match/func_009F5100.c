/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_page.h"

extern u32 func_009F5140(const LobbySessionQuery *query);

s32 func_009F5100(void *session, s32 value)
{
    LobbySessionQuery query;

    query.words[0] = value;
    query.words[1] = 100;
    return func_009F4450(session, &query, func_009F5140, 6);
}
