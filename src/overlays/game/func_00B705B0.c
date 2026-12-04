/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_model_load.h"

extern u8 D_00CBBDF1[];
extern MatchModelInstance D_00CBCB40[];
extern MatchModelDefinition D_00C9A6E0[];

s32 func_00B705B0(void) {
    switch (D_00CBBDF1[0]) {
    case 0:
        if (func_002973F0(D_00CBCB40, D_00C9A6E0)) {
            func_0027C230(func_0027B5C0(0x21), 2);
            D_00CBBDF1[0] = 1;
            return 0;
        }
        return 0;
    case 1:
        if (func_0027C990(2)) {
            D_00CBBDF1[0] = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}
