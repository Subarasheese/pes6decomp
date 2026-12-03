/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_buffers.h"

void func_009FB680(void *first, u32 firstSize, void *second, u32 secondSize) {
    D_00A89C00[0].data = first;
    D_00A89C00[0].size = firstSize;
    D_00A89C00[1].data = second;
    D_00A89C00[1].size = secondSize;
}
