/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_db.h"
Pes6PlayerRecord *func_00222AB0(s32 index) {
    return Pes6Player_FindRecord(((index + 32767) + 1) & 65535U, 0);
}
