/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_directory.h"

extern void *func_001C48E8(void *dst, s32 value, u32 size);

s32 func_00981280(void)
{
    LobbyGroupDirectory *directory = func_009812C0();

    if (directory)
        func_001C48E8(directory, 0, sizeof(*directory));
    return 1;
}
