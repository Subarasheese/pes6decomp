/* compiler: mwcc-3.0.1b210 */
#include "pes6/net_label_pair.h"
#include "pes6/widget_resource.h"

extern void func_001D7E40(void *widget, s32 group);
extern LabelHandle *func_002FA8E0(void *widget, s32 style, s32 pool);
extern void func_001D7D80(void *widget, s16 frame);
extern void func_001D7840(void *widget, s8 flags);
extern WidgetPosition *func_001D7A20(void *parent, WidgetPosition *out, u16 anchor);

s32 func_00886630(void *resource, void *parent, LabelPair *pair, s32 group,
        s32 first, s32 second, s32 firstFlag, s32 secondFlag, u16 anchor,
        const WidgetColor *color) {
    void *font;

    if (!pair)
        return -1;
    font = func_001D7F90(resource);
    func_001D7E40(font, group);
    pair->font = font;
    if (!font)
        return -1;
    if (first >= 0) {
        pair->labels[0] = func_002FA8E0(pair->font, first, 0);
        func_001D6D70(pair->font, first, &pair->layout[0]);
        pair->styles[0][0] = first;
        pair->styles[0][1] = firstFlag;
    }
    if (second >= 0) {
        pair->labels[1] = func_002FA8E0(pair->font, second, 0);
        func_001D6D70(pair->font, second, &pair->layout[1]);
        pair->styles[1][0] = second;
        pair->styles[1][1] = secondFlag;
    }
    func_001D7BE0(pair->font, &pair->position);
    func_001D7D80(pair->font, 0);
    func_001D7840(pair->font, 3);
    if (func_001D7A20(parent, &pair->anchor, anchor)) {
        pair->position.x = pair->anchor.x;
        pair->position.y = pair->anchor.y;
    }
    if (color) {
        func_001C47E0(&pair->color, color, sizeof(pair->color));
    } else {
        pair->color.r = 255;
        pair->color.g = 255;
        pair->color.b = 255;
        pair->color.a = 239;
    }
    pair->state56 = 0;
    return 0;
}
