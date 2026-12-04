/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_cue_selection.h"

void func_00C22DF0(const u8 *kind) {
    CueSelection *selected = &D_00C9F230;
    s32 i;
    for (i = 0; i < 2U; ++i) {
        selected->kind[i] = kind[i];
    }
    func_00C22A60();
}
