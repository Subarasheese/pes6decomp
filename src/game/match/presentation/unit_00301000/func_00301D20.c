/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern void func_00305E60(void *, void *);
extern s32 Pes6MatchFlow_GetState(s32);
extern s32 func_00BD9DF0(void);
extern void func_00301E70(void);
s32 func_00301D20(void *arg0) {
    s32 f;
    if ((u8)Pes6MatchFlow_GetState(0) != 4) f = 0;
    else if (func_00BD9DF0() != 0) f = 1;
    else f = 0;
    if (!f) {
    func_00305E60(arg0, (void *) func_00301E70);
    return 1;
    }
    return 0;
}
