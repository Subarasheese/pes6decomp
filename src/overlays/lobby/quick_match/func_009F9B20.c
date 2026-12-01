/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_filter_options.h"

static const LobbyFilterOption options[6] = {
    {0, 5}, {1, 4}, {2, 3}, {3, 2}, {4, 1}, {5, 0}
};

s32 func_009F9B20(void) {
    s32 code = 5;
    const LobbyFilter *filter = func_009F4EB0(func_00985C70());
    s32 result;
    s32 i;

    if (filter && func_009F4250(func_00985C70()))
        filter = 0;
    if (filter)
        code = filter->second;
    result = options[0].value;
    for (i = 0; i < 6; ++i) {
        if (code == options[i].code) {
            result = options[i].value;
            break;
        }
    }
    return result;
}
