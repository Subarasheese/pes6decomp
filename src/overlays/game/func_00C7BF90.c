/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 f0;
    char pad[0x34];
} Slot38;

void func_002F9110(void *, void *, void *, void *, void *, void *, void *, void *);
extern s32 D_003EA858;
extern s32 D_003EA85C;
extern Slot38 D_00CCBF60[];

void func_00C7BF90(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7) {
    if (D_003EA85C != 0) {
        D_003EA858 = 0;
        func_002F9110(*(void **)D_00CCBF60, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        D_003EA85C = 0;
        D_00CCBF60[D_003EA858].f0 = 0;
    }
}
