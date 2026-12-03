/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_visibility.h"

extern MenuDisplayScreen D_0061CBE0[];
extern void *func_001C48E8(void *address, s32 value, u32 size);
extern s32 func_002D5410(void);
extern void func_003600B0(void);
void func_0035F860(s32 frames) {
    D_003E9FC8 = 0;
    func_001C48E8(D_0061CBE0, 0, sizeof(MenuDisplayScreen));
    D_003E9FCC[D_003E9FC8] = &D_0061CBE0[D_003E9FC8];
    {
        s32 layout = func_002D5410();
        currentMenuDisplayScreen()->layout = layout;
    }
    func_003600B0();
    hideMenuDisplayWidgets();
    if (frames > 0)
        frames = entryRemainingFrames(frames);
    func_002D5630(&currentMenuDisplayScreen()->counter, frames);
}
