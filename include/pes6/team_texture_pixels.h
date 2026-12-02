#ifndef PES6_TEAM_TEXTURE_PIXELS_H
#define PES6_TEAM_TEXTURE_PIXELS_H

#include "pes6/match_strip_colors.h"
#include "pes6/menu_texture_cache.h"
#include "pes6/texture_palette.h"

enum { TEAM_TEXTURE_SIDE = 64, TEAM_TEXTURE_PALETTE_SIZE = 256 };
typedef struct {
    s16 width, height;
} TexturePixelSize;

typedef struct {
    u8 reserved00[4], width, height;
} StripPattern;

typedef struct {
    StripPattern *pattern;
    u8 reserved04[0x48];
} StripPatternEntry;

typedef struct {
    u8 *pixels;
    u32 *palette;
    s32 format, key, group;
    StripPattern *pattern;
    s32 variant;
    MatchColor colors[2];
    void *scratch;
    u8 reserved28[8];
} StripRender;

typedef char check_strip_pattern_entry_size[sizeof(StripPatternEntry) == 0x4c ? 1 : -1];
typedef char check_strip_render_size[sizeof(StripRender) == 0x30 ? 1 : -1];

extern StripRender *D_003E9974;
extern TexturePixelSize D_003AB028[];
extern StripPatternEntry *func_001DA3F0(s32 group);
extern void func_001F62E0(void), func_001F53C0(void), func_001F6500(void), func_001F6000(void);
extern s32 func_001F5310(u8 *pixels, u32 *palette, s32 format, s32 key);
extern s32 func_001F51A0(u8 *pixels, u32 *palette, s32 format, s32 group, s32 variant,
    const MatchColor *colors, s32 key);
extern void *func_001E8350(s32 key, s32 format, WidgetRect *rect, u8 *pixels, u32 *palette);
extern void *func_001E8200(s32 format, u8 *pixels, s32 clutFormat, u32 *palette, s32 key,
    TexturePixelSize *full, TexturePixelSize *cropped);
extern void *func_001E81B0(s32 key, s32 newKey, s32 mode);
extern s32 func_001E6C50(void *texture);
extern void func_001E8B90(void *texture, u8 *pixels, WidgetRect *rect), func_001E8740(void *texture, u32 *palette);
extern s32 func_00264F70(s32 id, s32 group, s32 sizeIndex), func_00264F20(void);

#endif
