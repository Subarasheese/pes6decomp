/* compiler: mwcc-3.0.1b210 */
#pragma opt_lifetimes off
#include "pes6/presentation_checks.h"

extern s32 func_00303E80(PresentationChecks *), func_00303E50(PresentationChecks *),
    func_00303E10(PresentationChecks *), func_00303D90(PresentationChecks *),
    func_00303DF0(PresentationChecks *);

s32 func_00303F90(PresentationChecks *ctx) {
    addCheck(ctx, func_00303E80);
    addCheck(ctx, func_00303E50);
    addCheck(ctx, func_00303E10);
    addCheck(ctx, func_00303D90);
    addCheck(ctx, func_00303DF0);
    return 1;
}
