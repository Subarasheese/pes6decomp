/* compiler: mwcc-3.0.1b210 */
#define CUP_SELECTION_OFFSET 0x2af0
#include "pes6/cup_round_selection.h"

extern CupBracketSelection *D_003EAD9C;

s32 func_00B30580(void)
{
    func_00229310();
    return cupBracketSelectionMatches(D_003EAD9C, 2, 0);
}
