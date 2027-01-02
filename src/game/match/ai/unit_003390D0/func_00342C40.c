/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef s32 (*StepFn342)(void);
typedef void (*ExitFn342)(void);

extern char D_003E60A4[];
extern char D_003E60A8[];
extern s32 D_005F4184[];

void func_00342C40(void) {
    StepFn342 step = *(StepFn342 *)(D_003E60A4 + D_005F4184[0] * 0x14);
    ExitFn342 done;

    if (step != NULL && step() == 1) {
        done = *(ExitFn342 *)(D_003E60A8 + D_005F4184[0] * 0x14);
        if (done != NULL) {
            done();
        }
        D_005F4184[0] = 0;
    }
}
