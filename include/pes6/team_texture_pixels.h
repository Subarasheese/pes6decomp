#ifndef PES6_TEAM_TEXTURE_PIXELS_H
#define PES6_TEAM_TEXTURE_PIXELS_H

#include "pes6/match_strip_colors.h"
#include "pes6/menu_texture_cache.h"
#include "pes6/ui_texture.h"

enum { TEAM_TEXTURE_SIDE = 64, TEAM_TEXTURE_PALETTE_SIZE = 256 };
enum { STRIP_CROP_WIDTH = 60, STRIP_CROP_HEIGHT = 48 };
enum { TEAM_TEXTURE_INDEX4 = 1, TEAM_TEXTURE_INDEX8 = 2, TEAM_TEXTURE_DIRECT = 3 };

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
    s8 *workPixels;
    u32 *workPalette;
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
extern s32 func_00264F70(s32 id, s32 group, s32 sizeIndex), func_00264F20(void);

extern void *func_00154070(u32 bytes);

static inline void prepareStripPixels(s32 crop)
{
    s32 x, y;
    s32 bytes = crop ? STRIP_CROP_WIDTH * STRIP_CROP_HEIGHT : TEAM_TEXTURE_SIDE * TEAM_TEXTURE_SIDE;
    D_003E9974->scratch = func_00154070(bytes + TEAM_TEXTURE_PALETTE_SIZE * sizeof(u32));
    D_003E9974->workPalette = D_003E9974->scratch;
    D_003E9974->workPixels = (s8 *)D_003E9974->scratch + TEAM_TEXTURE_PALETTE_SIZE * sizeof(u32);

    switch (D_003E9974->format) {
    case TEAM_TEXTURE_INDEX4: {
        const s8 *src = (const s8 *)D_003E9974->pixels;
        s8 *dst = D_003E9974->workPixels;
        for (y = 0; y < TEAM_TEXTURE_SIDE; y++) {
            if (crop && (y < 8 || y >= 56)) {
                src += TEAM_TEXTURE_SIDE / 2;
                continue;
            }
            for (x = 0; x < TEAM_TEXTURE_SIDE / 2; x++) {
                if (crop && (x < 1 || x >= 31)) {
                    src++;
                    continue;
                }
                *dst++ = *src & 15;
                *dst++ = (*src++ >> 4) & 15;
            }
        }
        func_001C4730(D_003E9974->workPalette, D_003E9974->palette, 16 * sizeof(u32));
        break;
    }
    case TEAM_TEXTURE_INDEX8: {
        const s8 *src = (const s8 *)D_003E9974->pixels;
        s8 *dst = D_003E9974->workPixels;
        for (y = 0; y < TEAM_TEXTURE_SIDE; y++) {
            if (crop && (y < 8 || y >= 56)) {
                src += TEAM_TEXTURE_SIDE;
                continue;
            }
            for (x = 0; x < TEAM_TEXTURE_SIDE; x++) {
                if (crop && (x < 2 || x >= 62)) {
                    src++;
                    continue;
                }
                *dst++ = *src++;
            }
        }
        func_001C4730(D_003E9974->workPalette, D_003E9974->palette, TEAM_TEXTURE_PALETTE_SIZE * sizeof(u32));
        break;
    }
    }
}

#endif
