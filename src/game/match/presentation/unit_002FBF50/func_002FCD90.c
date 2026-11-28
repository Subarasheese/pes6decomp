/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/match_result.h"

extern void func_00305E50(int);
extern void func_002D4970(s32);
s32 func_0023A110();
s32 Pes6MatchFlow_GetState(M2C_UNK);
s32 func_00B789F0();
extern s8 D_003E9E90;
extern char D_00591DB7[];

s32 func_002FCD90(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;

    var_s0 = 0;
    if ((Pes6MatchFlow_GetState(3) & 0xFF) == 1) {
        if (func_00B789F0() != 0) {
            D_003E9E90 = 1;
            temp_v0 = func_00B78B60();
            switch (temp_v0) {
        case 0:
            func_002D4970(0x3E);
            break;
        case 1:
            func_002D4970(0x3F);
            break;
        case 2:
            func_002D4970(0x40);
            break;
            }
            if ((func_0023A110() & 0xFF) == 1) {
                func_00305E50(arg0);
            }
        } else {
            var_s0 = 0x3D;
        }
    }
    if ((*(u8 *)D_00591DB7) != 0) {
        temp_v0_2 = func_00B78B60();
        switch (temp_v0_2) {
        case 0:
            func_002D4970(0x3E);
            var_s0 = 0x3E;
            break;
        case 1:
            func_002D4970(0x3F);
            var_s0 = 0x3F;
            break;
        case 2:
            func_002D4970(0x40);
            var_s0 = 0x40;
            break;
        }
        func_00305E50(arg0);
    }
    return var_s0;
}
