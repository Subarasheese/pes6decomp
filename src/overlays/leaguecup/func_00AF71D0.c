/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_db.h"
#include "pes6/player_name_encoding.h"
extern s32 func_0096F610(u16 player);
extern Pes6PlayerRecord D_00B34380[];
Pes6EditPlayerParams *func_00AF71D0(u16 player) {
    Pes6EditPlayerParams *result;
    if (func_0096F610(player) == 0) {
        result = 0;
    } else {
        result = &D_00B34380[(u16)player - 6000].attributes;
    }
    return result;
}
