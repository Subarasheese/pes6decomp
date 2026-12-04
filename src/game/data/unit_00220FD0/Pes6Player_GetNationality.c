/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_params_access.h"
#include "pes6/player_db.h"
extern s32 func_002242B0(u16 id);
extern int func_00210DF0(void);
extern Pes6EditPlayerParams *func_00AF71D0(u16 id);
static inline Pes6EditPlayerParams *getParams(u16 id) {
    Pes6PlayerRecord *record;
    if (func_002242B0(id)) {
        if (func_00210DF0() == 2) {
            return func_00970870(id);
        }
        if (func_00210DF0() == 1) {
            return func_00AF71D0(id);
        }
    }
    if ((id & 0xFFFF) == 0x6000) {
        return &Pes6OptionData_GetPlayers()->attributes;
    }
    record = Pes6Player_FindRecord(id, 0);
    if (record == 0) {
        record = Pes6OptionData_GetPlayers();
    }
    return &record->attributes;
}

/* Nationality index of a player (9-bit field of the word at params+0x3C). */
int Pes6Player_GetNationality(u16 id) { return *(u16 *)((u8 *)getParams(id) + 0x3C) & 0x1FF; }
