/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_drawing_slots.h"

extern void *D_00CCCE38[];

void func_00C89800(u32 index)
{
    void *parent = D_00CCCE38[0];

    if (index < 127) {
        func_001EDBA0(parent, D_00CCCE4C[index]);
        D_00CCCE4C[index] = 0;
    }
}
