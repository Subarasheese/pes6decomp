/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_records.h"

extern LeagueCompetition *D_003E77B4;
extern void func_0098CB50(void);

u8 func_0098CB10(u8 slot) {
    func_0098CB50();
    return D_003E77B4->table[slot].reserved0A[1];
}
