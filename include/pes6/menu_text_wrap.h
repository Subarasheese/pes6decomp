#ifndef PES6_MENU_TEXT_WRAP_H
#define PES6_MENU_TEXT_WRAP_H

#include "pes6/menu_text_layout.h"
#include "pes6/menu_text_command.h"
#include "pes6/heap.h"

typedef struct {
    MenuTextRun *first, *last;
    f32 width;
    s32 count;
} MenuTextGroup;

typedef struct {
    s32 runCount;
    MenuTextRun *runs;
    s32 groupCount;
    MenuTextGroup *groups;
    const char *text;
    MenuTextGlyph *glyph;
    TextCommandState token;
    FontScale spacing;
    s32 lineCount;
} MenuTextWrap;

typedef char check_menu_text_wrap_size[sizeof(MenuTextWrap) == 0x40 ? 1 : -1];
extern MenuTextWrap D_0052AED0[];

typedef struct {
    s16 width, height;
} GlyphCellSize;

void func_001DEC60(MenuTextLayout *layout, GlyphCellSize *cell);
void func_001E2F90(MenuTextLayout *layout, s32 mode), func_001E2E40(MenuTextLayout *layout);
void func_001E3A00(MenuTextLayout *layout), func_001E41C0(const MenuTextLayout *layout);
void func_001E3210(MenuTextLayout *layout), func_001E3790(MenuTextLayout *layout);
s32 func_001E31D0(const MenuTextRun *run);

static inline void releaseTextGroups(void)
{
    if (D_0052AED0[0].runs) {
        Pes6Heap_Free(D_0052AED0[0].runs);
        D_0052AED0[0].runs = 0;
    }
    if (D_0052AED0[0].groups) {
        Pes6Heap_Free(D_0052AED0[0].groups);
        D_0052AED0[0].groups = 0;
    }
}

#endif
