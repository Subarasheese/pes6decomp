#ifndef PES6_MENU_FONT_SPRITE_H
#define PES6_MENU_FONT_SPRITE_H

#include "pes6/menu_sprite_texture.h"

enum { MENU_FONT_GLYPH_BLOCKS = 54 };

typedef struct GlyphBitmap GlyphBitmap;
typedef struct {
    u16 count, reserved02;
    GlyphBitmap *glyphs;
} GlyphBlock;

typedef struct {
    u8 reserved00[2], cellWidth, cellHeight;
    GlyphBlock *blocks;
    const void *palette;
    u16 paletteEntries;
} MenuFontMetrics;

typedef struct {
    MenuFontMetrics *metrics;
    s32 id;
    u8 reserved08[4], pinned, reserved0d[3];
} MenuFont;

struct GlyphBitmap {
    u32 character;
    u16 compressedSize;
    u8 width, heightMetric, rowBytes, height;
    u8 storageWidth, storageHeight;
    const u8 *compressed;
};

typedef struct GlyphRun {
    u32 character;
    GlyphBitmap *bitmap;
    u16 x, y;
    struct GlyphRun *next;
} GlyphRun;

typedef struct {
    s32 font;
    u16 widthLimit, heightLimit;
    const char *text;
    s32 heap;
    u8 reserved10[4];
    MenuFont *entry;
    const char *cursor;
    u16 penX, penY, width, height;
    u8 lineCount, reserved25[3];
    GlyphRun *first, *last;
} TextSpriteWork;

typedef char check_font_glyph_block_size[sizeof(GlyphBlock) == 8 ? 1 : -1];
typedef char check_font_glyph_bitmap_size[sizeof(GlyphBitmap) == 16 ? 1 : -1];
typedef char check_menu_font_entry_size[sizeof(MenuFont) == 0x10 ? 1 : -1];
typedef char check_glyph_run_size[sizeof(GlyphRun) == 0x10 ? 1 : -1];
typedef char check_text_sprite_work_size[sizeof(TextSpriteWork) == 0x30 ? 1 : -1];

extern TextSpriteWork D_0052ABC0[];
extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern s32 func_001DD3C0(s32 font);
extern MenuFont *func_001DD520(s32 font);
extern void func_001DC510(void), func_001DC950(MenuSprite *sprite);
extern MenuSprite *func_001DBDD0(void);

#endif
