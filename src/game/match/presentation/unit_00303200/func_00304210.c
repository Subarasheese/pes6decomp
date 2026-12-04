/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/presentation_checks.h"

extern u8 D_00591F12[];
extern s8 D_00591DB4[];
extern s32 func_009B45F0(void), func_00BDA430(void);

s32 func_00304210(PresentationChecks *ctx)
{
    if (D_00591F12[0])
        return 0;
    if (func_009B45F0())
        return 0;
    if (!D_00591DB4[0])
        return 0;
    if (func_00BDA430()) {
        ctx->next = func_00303F90;
        return 1;
    }
    return 0;
}
