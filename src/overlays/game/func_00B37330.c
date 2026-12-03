/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_action_owner.h"

extern u8 D_00CBCB29[];
extern s8 D_00CBCB2B[], D_00CBCB2C[];

void func_00B37330(u8 player) {
    if (D_00CBCB2B[0] < D_00CBCB2C[0])
        D_00CBCB29[0] = player;
}
