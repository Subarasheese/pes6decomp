#ifndef PES6_MENU_TEXT_MEASURE_H
#define PES6_MENU_TEXT_MEASURE_H

#include "pes6/menu_font_lookup.h"

typedef struct {
    MenuFont *font;
    FontScale scale;
    const char *text;
    char *output;
    s32 slot, fontId;
    f32 widthLimit;
    u8 selectedLine, lastLine, reserved22[0x2C - 0x22];
    f32 height;
    u8 reserved30[8];
    f32 width;
} MenuTextMeasure;

typedef char check_menu_text_measure_size[sizeof(MenuTextMeasure) == 0x3C ? 1 : -1];

extern MenuTextMeasure D_0052AE20[];
extern const char D_003D28B0[];
extern s32 strcmp(const char *left, const char *right);
extern s32 func_001DE9D0(void), func_001DE770(void), func_001DE8A0(void);

typedef struct MenuTextLayout MenuTextLayout;
typedef struct {
    f32 x, y, z;
} MenuTextOrigin;
typedef struct {
    const char *start, *end;
} TextLineRange;

typedef struct {
    f32 width, height;
    s32 lines;
} MenuTextExtents;
extern MenuTextExtents D_0052AE70[];
extern MenuTextLayout *func_001DF9C0(s32 font, const MenuTextOrigin *origin, const char *text);
extern void func_001DF070(MenuTextLayout *layout, const FontScale *scale);
extern void func_001DF510(MenuTextLayout *layout, f32 width, f32 height);
extern void func_001E2E30(MenuTextLayout *layout), func_001DF7B0(MenuTextLayout *layout), func_001E2DD0(void);
extern void func_001E2D00(s32 line, const char **start, const char **end);
extern void func_001E21D0(MenuTextLayout *layout, s32 line, TextLineRange *range);
extern char *strncpy(char *out, const char *text, u32 count);

static inline MenuTextLayout *createMeasurementLayout(void)
{
    MenuTextLayout *layout = func_001DF9C0(D_0052AE20[0].slot, 0, D_0052AE20[0].text);
    func_001DF070(layout, &D_0052AE20[0].scale);
    func_001DF510(layout, D_0052AE20[0].widthLimit, 3.4028234663852886e+38f);
    return layout;
}

static inline s32 beginTextMeasurement(const char *text, s32 id)
{
    FontOverride *entry;
    if (!text || !strcmp(text, D_003D28B0))
        return 0;
    func_001C48E8(D_0052AE20, 0, sizeof(*D_0052AE20));
    D_0052AE20[0].font = func_001DD520(id);
    if (!D_0052AE20[0].font)
        return 0;
    D_0052AE20[0].fontId = id;
    entry = func_001F4380(id);
    if (entry) {
        D_0052AE20[0].slot = entry->slot;
        D_0052AE20[0].scale = entry->scale;
    } else {
        D_0052AE20[0].slot = id;
        D_0052AE20[0].scale.x = 1.0f;
        D_0052AE20[0].scale.y = 1.0f;
    }
    return 1;
}

static inline s32 measureTextLines(void)
{
    if (func_001DE9D0() == 5)
        return func_001DE8A0();
    return func_001DE770();
}

#endif
