/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_player_ratings.h"

typedef struct {
    u8 reserved00[0x32eee];
    u16 players[1000];
} MasterSavedPlayerList;

s32 func_00B2B3E0(u16 player) {
    MasterSavedPlayerList *save = (MasterSavedPlayerList *)Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return 0;
    for (i = 0; i < 1000; ++i) {
        if ((u16)player == save->players[i])
            return 1;
    }
    return 0;
}
