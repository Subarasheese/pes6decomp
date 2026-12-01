/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_filter_options.h"

static const LobbyFilterOption options[4] = {
    {0, 0}, {2, 2}, {3, 3}, {4, 4}
};

s32 func_009F5970(void) {
    s32 code = 8;
    const LobbyFilter *filter = func_009F4140(func_00985C70());
    s32 result;
    u32 i;

    if (filter && func_009F4250(func_00985C70()))
        filter = 0;
    if (filter)
        code = filter->first;
    result = options[0].value;
    for (i = 0; i < 4; ++i) {
        if (code == options[i].value) {
            result = options[i].value;
            break;
        }
    }
    return result;
}
