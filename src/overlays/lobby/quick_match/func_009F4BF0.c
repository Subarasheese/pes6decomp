/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_page.h"

extern s32 func_00828160(void);
extern u32 func_009F4C60(const LobbySessionQuery *query);

s32 func_009F4BF0(void *session, s32 first, s32 second, s32 selector, s16 count)
{
    LobbySessionQuery query;

    query.ranking.first = first;
    query.ranking.second = second;
    query.ranking.count = count;
    if (selector == 0) {
        query.ranking.selector = func_00828160();
        query.ranking.supplied = 0;
    } else {
        query.ranking.selector = selector;
        query.ranking.supplied = 1;
    }
    return func_009F4450(session, &query, func_009F4C60, 1);
}
