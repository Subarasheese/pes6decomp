/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_panel_rows.h"

extern MenuDisplayPanel D_0061C770[];
extern void func_0035C930(void), func_0035E0C0(void);
extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern s32 func_002D5410(void);
void func_0035AFC0(s32 frames, s32 variant) {
    s32 i, count;
    D_003E9FC0 = 0;
    func_001C48E8(D_0061C770, 0, sizeof(MenuDisplayPanel));
    D_003E9FC4[D_003E9FC0] = &D_0061C770[D_003E9FC0];
    currentMenuDisplayPanel()->variant = variant;
    {
        s32 layout = func_002D5410();
        currentMenuDisplayPanel()->layout = layout;
    }
    func_0035DCA0();
    func_0035C930();
    func_0035E0C0();
    setMenuDisplayPanelOpacity(255);
    func_001DF420(menuWidgetLabel(currentMenuDisplayPanel()->labels, 1), 255);
    count = func_002F9630(currentMenuDisplayPanel()->widgets);
    for (i = 0; i < count; ++i)
        func_001D7D60(func_002F96F0(currentMenuDisplayPanel()->widgets, i), 1);
    func_001DF4F0(menuWidgetLabel(currentMenuDisplayPanel()->labels, 1), 1);
    if (currentMenuDisplayPanel()->labelsOpen) {
        void *caption = menuWidgetLabel(currentMenuDisplayPanel()->labels, 0);
        MenuDisplayPanel *panel = currentMenuDisplayPanel();
        /* Each layout reads its rows and count from adjacent fields in the selected variant. */
        u32 rowOffset = panel->layout * sizeof(MenuCaptionLayout);
        u32 variantOffset = panel->variant * sizeof(D_003B7CF0[0]);
        func_002F99A0(
            *(const MenuCaptionBinding *const *)(rowOffset +
                                                 ((u32)&D_003B7CF0[0][0].rows + variantOffset)),
            *(const s32 *)(rowOffset + ((u32)&D_003B7CF0[0][0].count + variantOffset)), caption);
    }
    func_0035CD40(0.0f);
    positionPanelRowImages(1.0f, 3, 2);
    setPanelRowImageOpacity(3, 0.0f);
    if (frames > 0)
        frames = entryRemainingFrames(frames);
    currentMenuDisplayPanel()->waitFrames = frames;
}
