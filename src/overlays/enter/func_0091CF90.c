/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_page_visibility.h"

extern EntryPage D_0092F3A0[];
extern s32 func_002D53F0(void), func_002D5410(void);
extern void *func_001C48E8(void *dst, s32 value, u32 size);
extern void func_0091DC10(void), func_0091E190(void),
    func_002D5630(struct Counter *counter, s32 frames);

static inline s32 remainingFrames(s32 frames) {
    if (frames > 30)
        return frames - 30;
    return 1;
}

void func_0091CF90(s32 frames) {

    if (func_002D53F0()) {
        D_003EA5CC = 0;
        func_001C48E8(D_0092F3A0, 0, sizeof(EntryPage));
        D_003EA5D0[D_003EA5CC] = &D_0092F3A0[D_003EA5CC];
        {
            s32 layout = func_002D5410();
            entryPageDisplay()->layout = layout;
        }
        func_0091DC10();
        func_0091E190();
        showEntryPageWidgets();
        setEntryPageOpacity(255);
        if (frames > 0)
            frames = remainingFrames(frames);
        func_002D5630(&D_003EA5D0[D_003EA5CC]->storage.timing.counter, frames);
    }
}
