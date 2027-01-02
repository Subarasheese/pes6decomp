/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 dirty : 1;
    u8 rest : 7;
    u8 used[4];
} State;

extern s32 D_003EA834;
extern s32 D_003EA838;
extern State D_00CCBE81[];

void func_00C773D0(s32 arg0, s32 arg1) {
    D_003EA834 = 0;
    if (D_003EA838 == 0) {
        return;
    }
    if ((arg0 == 1 || arg0 == 3) && D_00CCBE81[0].used[arg0] != 0) {
        return;
    }
    if (arg1 != 0) {
        D_00CCBE81[0].used[arg0] = 1;
        D_00CCBE81[0].dirty = 1;
    } else {
        D_00CCBE81[0].used[arg0] = 0;
        D_00CCBE81[0].dirty = 1;
    }
}
