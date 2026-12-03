/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_ring.h"

extern u8 func_00B617B0(const MasterLeagueRecord *record);

u8 func_00B61730(u8 id)
{
    return func_00B617B0(masterRecord(id));
}
