/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_additional_players.h"
#include "pes6/master_team_entries.h"
extern s32 func_00210DF0(void), func_00230410(void);
extern u8 *func_00221AE0(u16 player);
extern Pes6EditPlayerParams *func_00AF71D0(u16 player);
static inline s32 cupPlayer(u16 player) {
    if (player >= 6000 && player < 6391)
        return 1;
    return 0;
}
static inline const Pes6EditPlayerParams *addedPlayer(u16 player) {
    MasterAdditionalPlayers *save = (MasterAdditionalPlayers *)Pes6SaveData_GetBlockE970();
    void *p = save;
    if (!p) {
        p = 0;
        return p;
    }
    p = &save->added[(u16)player - 0x7000];
    return p;
}
const Pes6EditPlayerParams *func_00970770(u16 player) {
    if (func_00230410() == 1 && player >= 0x7000 && player < 0x7020) {
        return addedPlayer(player);
    }
    if (func_00210DF0() == 1 && cupPlayer(player) == 1)
        return func_00AF71D0(player);
    return (const Pes6EditPlayerParams *)func_00221AE0(player);
}
