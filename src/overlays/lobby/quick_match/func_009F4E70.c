/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_page.h"

extern u32 func_009F4EA0(const LobbySessionQuery *query);

s32 func_009F4E70(void *session, u8 category, s32 value)
{
    LobbySessionQuery query;

    query.fields.category = category;
    query.fields.value = value;
    return func_009F4450(session, &query, func_009F4EA0, 4);
}
