/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_model_load.h"
extern void func_00297500(MatchModelInstance *, const MatchModelPlacement *);
extern s32 Pes6File_AllChannelsIdle(void);

s32 func_00297400(MatchModelInstance *work, const MatchModelDefinition *model, s32 reset) {
    static u8 D_003E9CD4; /* current loading stage */

    switch (D_003E9CD4) {
    case 0:
        func_0027CB30();
        if (reset)
            func_0027CB00();
        func_0027C230(func_0027B5C0(model->resourceIndex), 0);
        ++D_003E9CD4;
        break;
    case 1:
        if (Pes6File_AllChannelsIdle())
            ++D_003E9CD4;
        break;
    case 2:
        func_00297500(work, model->placements);
        ++D_003E9CD4;
        break;
    case 3:
        D_003E9CD4 = 0;
        return 1;
    }
    return 0;
}
