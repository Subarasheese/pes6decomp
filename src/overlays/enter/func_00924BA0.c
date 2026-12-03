/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_animation_visibility.h"

extern s32 func_002D5410(void);
extern void *func_001C48E8(void *dst, s32 value, u32 bytes);
extern void func_00925470(void);

void func_00924BA0(s32 frames) {
    D_003EA5EC = 0;
    func_001C48E8(D_0092F6F0, 0, sizeof(EntryAnimationScreen));
    D_003EA5F0[D_003EA5EC] = &D_0092F6F0[D_003EA5EC];
    {
        s32 layout = func_002D5410();
        currentEntryAnimationScreen()->layout = layout;
    }
    func_00925470();
    currentEntryAnimationScreen()->animationWord = 1;
    showEntryAnimationWidgets();
    setEntryAnimationOpacity(255);
    if (frames > 0)
        frames = entryRemainingFrames(frames);
    func_002D5630(&currentEntryAnimationScreen()->counter, frames);
}
