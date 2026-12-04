/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_model_load.h"

void func_002972F0(MatchModelInstance *work, const MatchModelDefinition *model) {
    const MatchModelPlacement *entry = model->placements;
    MatchModelInstance *current;
    s32 count, i;
    if (entry) {
        count = 0;
        for (;;) {
            if (!entry->group)
                break;
            ++entry;
            ++count;
        }
        for (i = 0; i < count; ++i) {
            current = &work[i];
            if (current->object) {
                func_0027B880(current->object);
                current->object = 0;
            }
        }
    }
    func_0027CB30();
    func_0027CB00();
}
