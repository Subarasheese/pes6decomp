/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"
#include "pes6/menu_widget_bounds.h"

extern s32 func_0099CE70(void);
extern s32 func_0099CE80(s32 initial, const s32 *labels, s32 count, MenuWidgetBounds *bounds,
                         s32 mode, const f32 *offset);
extern s32 func_0099D030(s64 enabled);
extern void func_009E0260(void);

extern void func_009E2CF0(void);

void func_0096D450(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 labels[2];
    f32 offset[3] = {0.0f, -5.0f, -5.0f};
    MenuWidgetBounds bounds;
    if (!func_00969B90()) {
        labels[0] = func_001F08B0(0x020c0018);
        labels[1] = func_001F08B0(0x020c0027);
        func_009E2CC0(&bounds);
        switch (func_0099CE80(0, labels, 2, &bounds, 0, offset)) {
        case 0:
            break;
        case -1:
            func_009E2CF0();
            func_009E0260();
            func_009717C0(2);
            break;
        case 1:
            page->option = 1;
            func_0099D030(1);
            func_009717C0(6);
            break;
        case 2:
            page->option = 0;
            func_0099D030(1);
            func_009717C0(6);
            break;
        }
    } else {
        func_0099CE70();
        func_009E2CF0();
        page->result = 1;
        func_009717C0(9);
    }
}
