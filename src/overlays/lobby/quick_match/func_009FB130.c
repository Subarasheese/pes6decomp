/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_match_buffers.h"

extern void func_002DE2D0(s32 request);
extern s32 func_00862160(s32 request);
extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern s32 D_00A89AD0[], D_00A89AD4[];
extern u32 D_00A89AE0[];

void func_009FB130(void) {
    if (func_00862160(D_00A89AD4[0]) == 1)
        func_002DE2D0(D_00A89AD4[0]);
    D_00A89AD4[0] = -1;
    D_00A89AE0[0] = 0;
    D_00A89AD0[0] = 6;
    func_001C48E8(D_00A89C00[1].data, 0, 4);
    func_001C48E8(D_00A89C00[0].data, 0, 4);
}
