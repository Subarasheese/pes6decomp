/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_dialog.h"
#include "pes6/lobby_member_entry.h"

s32 D_00A68CE0[LOBBY_GROUP_STAGE_COUNT] = {0};

void func_00971790(void) {
    s32 i;
    for (i = 0; i < LOBBY_GROUP_STAGE_COUNT; i++)
        D_00A68CE0[i] = 0;
    D_003EACA8 = 0;
}
