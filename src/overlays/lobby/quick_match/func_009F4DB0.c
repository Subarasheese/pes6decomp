/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_page.h"

LobbySessionQuery *func_009F4DB0(void *handle)
{
    LobbySessionData *session = handle;
    if (!session)
        return 0;
    if (func_009F4AF0() == 1)
        return 0;
    if (session->type != 4)
        return 0;
    return &session->query;
}
