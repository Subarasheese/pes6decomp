/* compiler: mwcc-3.0.1b210 */
#define CUP_SELECTION_OFFSET 0xc3c
#include "pes6/cup_round_selection.h"

extern CupBracketSelection *D_003EAD90;

s32 func_00B23950(void)
{
    func_00229310();
    return cupBracketSelectionMatches(D_003EAD90, 1, 1);
}
