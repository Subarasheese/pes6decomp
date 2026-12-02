/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_buffers.h"

extern void *D_00A89C00[], *D_00A89C08[];
extern u32 D_00A89C04[], D_00A89C0C[];

void func_009FB680(void *first, u32 firstSize, void *second, u32 secondSize)
{
    D_00A89C00[0] = first;
    D_00A89C04[0] = firstSize;
    D_00A89C08[0] = second;
    D_00A89C0C[0] = secondSize;
}
