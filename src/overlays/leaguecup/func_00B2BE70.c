/* compiler: mwcc-3.0.1b210 */
#define CUP_SELECTION_OFFSET 0x1360
#include "pes6/cup_round_selection.h"

extern CupBracketSelection *D_003EAD98;

s32 func_00B2BE70(void)
{
    func_00229310();
    return cupBracketSelectionMatches(D_003EAD98, 2, 1);
}
