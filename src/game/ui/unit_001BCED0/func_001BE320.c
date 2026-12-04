/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

typedef struct {
    f32 x, y;
} IconPoint;
typedef struct {
    s32 resource;
    LoadingBounds bounds;
    WidgetRect texture;
    u32 colors[4];
} IconSpriteSpec;
typedef struct {
    s32 stage;
    void *bank;
    WidgetGeometry *layers[3];
    void *indicator;
    s32 visible, opacity, targetOpacity, startFrame, age;
    f32 frame;
    IconPoint position;
    u8 closing : 1, visibilityChanged : 1, updateDepth : 1;
} LoadingIcon;
extern void func_001EEF60(WidgetGeometry *quad, const u32 *colors);

IconSpriteSpec D_003984E0[3] = {
    {20000, {-23, -23, 48, 48}, {56, 38, 48, 48}, {0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff}},
    {20000, {-23, -23, 48, 48}, {56, 38, 48, 48}, {0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff}},
    {20000, {-23, -23, 48, 48}, {56, 38, 48, 48}, {0xc0000000, 0, 0, 0xc0000000}}};

void func_001BE320(LoadingIcon *icon)
{
    IconPoint *position = &icon->position;
    void *bank = func_001EE0D0();
    u32 i;
    for (i = 0; i < 3; i++) {
        IconSpriteSpec *entry = &D_003984E0[i];
        WidgetGeometry *widget = func_001B5350(&entry->bounds, &entry->texture, bank,
                                               func_001E6E10(entry->resource), position->x, position->y);
        func_001EEF60(widget, entry->colors);
        icon->layers[i] = widget;
        func_001B4F10(widget, (f32)(3 - i));
    }
    func_001EDA30(bank, 3);
    func_001ED840(bank, 1);
    func_001ED880(bank, -3000.0f);
    func_001EDAE0(bank, 1);
    icon->bank = bank;
}
