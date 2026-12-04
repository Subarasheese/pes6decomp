/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_directory_page.h"
#include "pes6/lobby_allocation.h"
extern s8 *D_00A7DEE0;
void func_009E0430(s32 count, s32 capacity, LobbyDirectoryLookup lookup, s32 mode) {
    s8 *state;
    if (D_00A7DEE0 == 0) {
        state = func_0099C7E0(1);
        D_00A7DEE0 = state;
        *state = 0;
        func_009E0100(count, capacity, lookup, mode);
    }
}
