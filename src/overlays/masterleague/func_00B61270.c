/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_ring.h"

extern s32 func_00B61310(MasterLeagueRecord *, s32 kind, const MasterLeagueItemInput *input);

void func_00B61270(u8 id, s32 kind, const MasterLeagueItemInput *input)
{
    func_00B61310(masterRecord(id), kind, input);
}
