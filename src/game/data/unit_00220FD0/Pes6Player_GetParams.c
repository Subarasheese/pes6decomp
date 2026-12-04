/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_params_access.h"
#include "pes6/player_db.h"
extern s32 func_002242B0(u16 id);
extern int func_00210DF0(void);
extern Pes6EditPlayerParams *func_00AF71D0(u16 id);
/* The attribute block of a player id. Two game modes resolve some ids through
 * overlay code first; id 0x6000 always uses record 0. */
Pes6EditPlayerParams *Pes6Player_GetParams(u16 id) {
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
