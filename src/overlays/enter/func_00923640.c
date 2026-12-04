/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_pair_visibility.h"

extern s32 func_002D5410(void);
extern void *func_001C48E8(void *dst, s32 value, u32 bytes);
extern void func_009241B0(void);

void func_00923640(s32 frames) {
    D_003EA5E4 = 0;
    func_001C48E8(D_0092F6B0, 0, sizeof(EntryPairScreen));
    D_003EA5E8[D_003EA5E4] = &D_0092F6B0[D_003EA5E4];
    {
        s32 layout = func_002D5410();
        currentEntryPairScreen()->layout = layout;
    }
    func_009241B0();
    showEntryPairWidgets();
    setEntryPairOpacity(255);
    if (frames > 0)
        frames = entryRemainingFrames(frames);
    func_002D5630(&currentEntryPairScreen()->counter, frames);
}
