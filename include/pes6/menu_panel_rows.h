#ifndef PES6_MENU_PANEL_ROWS_H
#define PES6_MENU_PANEL_ROWS_H

#include "pes6/menu_display_panel_widgets.h"
#include "pes6/menu_display_layout.h"
#include "pes6/menu_frame.h"

typedef struct {
    s32 first, second, third;
} PanelRowLayout;
extern PanelRowLayout D_003B7BA0[MENU_LAYOUT_COUNT];
extern MenuCaptionLayout D_003B7CF0[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT];
extern void func_0035D990(f32 scale, s32 image, s32 firstAnchor, s32 widget, s32 secondAnchor);
extern void func_0035CD40(f32 scale), func_0035DCA0(void);
extern s32 func_0035ED30(s32 side), func_0035EE00(s32 side, s32 slot);
extern void func_001EEDA0(WidgetGeometry *quad, u8 opacity);
static inline void positionPanelRowImages(f32 progress, s32 image, s32 widget) {
    MenuDisplayPanel *panel = currentMenuDisplayPanel();
    s32 anchor = image == 1 ? D_003B7BA0[panel->layout].first
                            : (image == 2 ? D_003B7BA0[panel->layout].second
                                          : D_003B7BA0[panel->layout].third);
    func_0035D990(progress, image, D_003B7CF0[panel->variant][panel->layout].rows->widgetId, widget,
                  anchor);
}
static inline void setPanelRowImageOpacity(s32 slot, f32 progress) {
    s32 count = currentMenuDisplayPanel()->rows, index;
    for (index = 0; index < count; ++index) {
        void *bank = menuWidgetLabel(currentMenuDisplayPanel()->labels, 0);
        WidgetGeometry *quad = (WidgetGeometry *)func_001EDC80(bank, index * 3 + slot);
        func_001EEDA0(quad, (u8)(255.0f * progress));
    }
}

#endif
