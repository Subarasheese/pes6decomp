/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_db.h"
#include "pes6/player_name_encoding.h"
extern s32 func_0096F610(u16 player);
extern Pes6PlayerRecord D_00B34380[];
extern char D_00B43520[];
const void *func_00AF7160(u16 player) {
    const void *result;
    if (func_0096F610(player) == 0) {
        result = 0;
    } else {
        func_001F85A0(D_00B34380[(u16)player - 6000].name, (u8 *)D_00B43520);
        result = D_00B43520;
    }
    return result;
}
