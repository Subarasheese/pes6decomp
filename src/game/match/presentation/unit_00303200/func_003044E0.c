/* compiler: mwcc-3.0.1b210 */
#pragma opt_lifetimes off
#include "pes6/presentation_checks.h"

extern s32 func_00304160(PresentationChecks *), func_003042A0(PresentationChecks *),
    func_00304210(PresentationChecks *), func_00304150(PresentationChecks *);

s32 func_003044E0(PresentationChecks *ctx)
{
    addCheck(ctx, func_00304160);
    addCheck(ctx, func_003042A0);
    addCheck(ctx, func_00304210);
    addCheck(ctx, func_00304150);
    return 1;
}
