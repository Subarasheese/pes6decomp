/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_page.h"

extern u32 func_009F4DA0(const LobbySessionQuery *query);
extern s32 func_00836120(void);

s32 func_009F4D30(void *session, u8 category, s32 value, s32 selector)
{
    LobbySessionQuery query;

    query.fields.category = category;
    query.fields.value = value;
    query.fields.limit = 100;
    if (selector == 0) {
        query.fields.selector = func_00836120();
        query.fields.option = 0;
    } else {
        query.fields.selector = selector;
        query.fields.option = 1;
    }
    return func_009F4450(session, &query, func_009F4DA0, 3);
}
