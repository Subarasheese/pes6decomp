/* compiler: mwcc-3.0.1b198 */
#include "pes6/player_params_access.h"
#include "pes6/league_edit_record.h"
#include "pes6/saved_player_record.h"
extern Pes6EditPlayerParams *func_00AF7070(void), *func_00AF71D0(u16 player);
extern s32 func_00210DF0(void), func_00230410(void), Pes6Settings_Get_B04_b5_w1(void);
extern u8 D_00591C09[];
static inline s32 cupPlayer(u16 player) {
    if (player >= 6000 && player < 6391)
        return 1;
    return 0;
}
static inline s32 editedOption(u16 player) {
    if (player >= 0x8000 && player < 0x80b8)
        return 1;
    return 0;
}
static inline Pes6EditPlayerParams *editedParams(u16 player) {
    LeagueEditRecord *entry = func_00229750(player);
    void *params = entry;
    if (!params) {
        params = 0;
        return params;
    }
    params = &entry->params;
    return params;
}
Pes6EditPlayerParams *func_00970870(u16 player) {
    if (func_00230410() == 1) {
        Pes6EditPlayerParams *base;
        SavedPlayerRecord *record;
        if (editedOption(player) == 1)
            return Pes6Player_GetParams(player);
        base = func_00AF7070();
        if (!base)
            return 0;
        if (player >= 0x7000 && player < 0x7020) {
            record = func_00223E00(player);
            if (!record)
                return 0;
            if (record->status.state)
                return &base[(u16)player - 0x7000 + 5000];
            return editedParams(player);
        }
        if (player >= 5000 || !Pes6Settings_Get_B04_b5_w1())
            return Pes6Player_GetParams(player);
        return &base[(u16)player];
    }
    if (func_00210DF0() == 1) {
        if (cupPlayer(player) == 1)
            return func_00AF71D0(player);
        if (D_00591C09[0] == 14 && player >= 0x7000 && player < 0x7020)
            return editedParams(player);
    }
    return Pes6Player_GetParams(player);
}
