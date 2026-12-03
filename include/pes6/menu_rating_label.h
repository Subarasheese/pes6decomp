#ifndef PES6_MENU_RATING_LABEL_H
#define PES6_MENU_RATING_LABEL_H

#include "pes6/menu_ratings.h"

#include "pes6/clear_bytes.h"
#include "pes6/menu_label_binding.h"
#include "pes6/widget_color.h"

extern MenuWindow *func_001F1A20(MenuWindow *parent, s32 font, const WindowSize *size, const char *text);
extern void func_001F1860(void *label, s32 width), func_001F1810(void *label, s32 alignment);
extern void func_001F18D0(void *label, const WidgetColor *color), func_001F1950(void *label, const char *text);
extern void func_001F3D80(MenuWindow *window, const WidgetPosition *position, s32 mode);
extern s32 func_001F3D10(MenuWindow *window, u8 enabled);
extern const WidgetPosition D_003B36F0[3];
extern void *memcpy(void *destination, const void *source, u32 size);

static inline void setRatingLabelText(MenuRatingRow *row, const char *text)
{
    WindowSize size;
    WidgetColor color;
    WidgetPosition position;

    clearBytes(&size, sizeof(size));
    if (!row->label) {
        s32 font = row->panel->mode == 2 ? 23 : 33;
        row->label = func_001F1A20(row->window, font, &size, text);
        func_001F1860(row->label, 16);
        func_001F1810(row->label, 2);
        if (!row->highlighted)
            func_0020E310(2, &color);
        else
            func_0020E310(3, &color);
        func_001F18D0(row->label, &color);
    } else {
        func_001F1950(row->label, text);
    }
    memcpy(&position, &D_003B36F0[row->panel->mode], sizeof(position));
    func_001F3D80(row->label, &position, 0);
    func_001F3D10(row->label, 1);
}

extern void func_001EF900(void *widget, u8 visible);

static inline void setRatingSideSprites(MenuRatingRow *row, s32 side, u8 show)
{
    s32 i;
    for (i = 0; i < 2; ++i)
        func_001EF900(row->values[side].sprites[i], show & row->visible);
}

extern MenuWindow *func_001F2330(MenuWindow *parent);
extern void func_001F2290(MenuWindow *owner, s32 enabled);
extern void *func_001F2410(MenuWindow *owner);

static inline void enableRatingSpriteOwner(MenuRatingRow *row)
{
    if (!row->spriteOwner) {
        row->spriteOwner = func_001F2330(row->window);
        func_001F2290(row->spriteOwner, 1);
    }
    func_001F3D10(row->spriteOwner, 1);
}

typedef struct {
    WidgetColor face, shadow;
} RatingTextColors;

extern const WidgetPosition D_003B3720[3], D_003B3750[3], D_003B3780[3], D_003B37B0[3];
extern void func_002E82D0(MenuRatingRow *row, s32 side, const char *text, const WidgetPosition *position,
    s32 width, s32 style, const RatingTextColors *colors);

static inline void copyRatingPosition(WidgetPosition *position, s32 mode, s32 side,
    const WidgetPosition *first, const WidgetPosition *second)
{
    if (!side)
        memcpy(position, &first[mode], sizeof(*position));
    else
        memcpy(position, &second[mode], sizeof(*position));
}

static inline void setDefaultRatingColors(RatingTextColors *colors)
{
    colors->face.r = 255;
    colors->face.g = 255;
    colors->face.b = 255;
    colors->face.a = 255;
    colors->shadow.r = 64;
    colors->shadow.g = 64;
    colors->shadow.b = 64;
    colors->shadow.a = 255;
}

#endif
