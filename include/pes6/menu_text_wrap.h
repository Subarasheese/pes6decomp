#ifndef PES6_MENU_TEXT_WRAP_H
#define PES6_MENU_TEXT_WRAP_H

#include "pes6/menu_text_layout.h"
#include "pes6/menu_text_command.h"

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

#endif
