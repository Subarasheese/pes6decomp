/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/competition_records.h"

extern LeagueCompetition *D_003E77B4;
extern void func_0098CD20(void);

u8 func_0098CCE0(s32 index)
{
    func_0098CD20();
    return D_003E77B4->table[index & 255].longestStreak;
}
