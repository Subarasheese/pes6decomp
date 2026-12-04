/* compiler: mwcc-3.0.1b210 */
#include "pes6/presentation_checks.h"

extern s32 func_009B45F0(void);
extern s32 func_00BD9E70(void);
extern u8 D_00591F12[];

s32 func_003042A0(PresentationChecks *ctx) {
    if (D_00591F12[0] != 0) {
        return 0;
    }
    if (func_009B45F0() != 0) {
        return 0;
    }
    if (func_00BD9E70() != 0) {
        ctx->next = func_00303F90;
        return 1;
    }
    return 0;
}
