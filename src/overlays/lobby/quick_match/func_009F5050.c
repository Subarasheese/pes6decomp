/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_page.h"

extern u32 func_009F5090(const LobbySessionQuery *query);

s32 func_009F5050(void *session, s32 value)
{
    LobbySessionQuery query;

    query.words[0] = value;
    query.words[1] = 0;
    query.words[2] = 100;
    return func_009F4450(session, &query, func_009F5090, 5);
}
