/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/entry_result_transition.h"

const s32 D_0092EE80[3] = { 1, 2, 19 };

s32 func_00926B90(void)
{
    u32 i;
    bindResultLabels(entryResultLayoutAt(entryResultOffset()), entryResultScreen()->widgets);
    setResultLabelsVisible(1);
    setResultLabelsAlpha(func_002D5850(entryResultScreen()->transition));
    func_00928730();
    func_002D5930(entryResultScreen()->pageTransition, 255, 32);
    restartResultTimer();
    for (i = 0; i < sizeof(D_0092EE80) / sizeof(D_0092EE80[0]); ++i)
        func_001DF420(menuWidgetLabel(entryResultScreen()->labels, D_0092EE80[i]), 255);
    return 1;
}
