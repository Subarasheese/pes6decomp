/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_card_panel.h"
#include "pes6/widget_color.h"

extern s32 func_002D5410(void), func_0020D080(s32 side, s32 player);
extern u8 D_00591BD1[];
extern ColoredQuad *func_001EDC80(void *label, s32 index);
extern void func_002FA170(ColoredQuad *text, s32 player, void *root, s32 x, s32 y, s32 style);

void func_00C6E580(void *widget, s32 index, s32 x, s32 y)
{
    WidgetColor themeColor, textColor;
    void *label, *root;
    s32 player;
    ColoredQuad *text;
    s32 mode = func_002D5410();

    if (!mode)
        mode = D_00591BD1[0];
    switch (mode) {
    case 12:
    case 1:
    case 3:
    case 4:
    case 8:
    case 9:
    case 2:
    case 10:
        func_0020E310(0, &themeColor);
        break;
    default:
        func_0020E310(1, &themeColor);
        break;
    }
    root = (void *)func_002F9370(D_00CCBBC0[0].layout);
    label = matchCardLabel();
    player = func_0020D080(D_00CCBBC0[0].side, D_00CCBBC0[0].player);
    text = func_001EDC80(label, index);
    func_0020E310(1, &textColor);
    func_002FA170(text, player, root, x, y, 0);
    func_001EEE60(text, &textColor);
}
