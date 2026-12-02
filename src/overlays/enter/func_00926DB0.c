/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/entry_result_transition.h"

s32 func_00926DB0(void)
{
    u32 offset = entryResultOffset();
    s32 *cursor = (s32 *)((u32)&D_0092F720[0].cursor + offset);
    const s32 *layout = (const s32 *)((u32)&D_0092F720[0].layout + offset);
    EntryBlock *page = (EntryBlock *)((u8 *)&D_0092F720 + offset);
    *cursor = 0;
    bindResultLabels(*layout, page->widgets);
    setResultLabelsVisible(1);
    setResultLabelsAlpha(func_002D5850(entryResultScreen()->transition));
    func_009288B0();
    setResultPageVisible(1);
    setResultPageAlpha(0);
    restartResultTimer();
    func_002D5930(entryResultScreen()->pageTransition, 255, 0);
    return 1;
}
