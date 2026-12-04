/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_actor_variant.h"
#include "pes6/match_model_load.h"

extern void func_001A5F50(s32 channel, s32 id), func_001A5E00(s32 channel);
extern s32 func_00208250(s32 id), func_001A5BB0(s32 channel);
extern void func_009E1CB0(s32 category);

void func_00BDCE30(void) {
    switch (D_003EA7A8) {
    case 0:
        func_001A5F50(5, D_003EA7A9 == 0 ? func_00208250(101) : func_00208250(102));
        func_001A5E00(5);
        D_003EA7A8 = 1;
        break;
    case 1:
        if (func_001A5BB0(5))
            D_003EA7A8 = 2;
        break;
    case 2: {
        s32 id = D_003EA7A9 == 0 ? 103 : 104;
        func_0027C230(func_0027B5C0(id), 5);
        D_003EA7A8 = 3;
        break;
    }
    case 3:
        if (func_0027C990(5))
            func_009E1CB0(3);
        else
            return;
        break;
    }
}
