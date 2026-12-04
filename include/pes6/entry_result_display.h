#ifndef PES6_ENTRY_RESULT_DISPLAY_H
#define PES6_ENTRY_RESULT_DISPLAY_H

#include "pes6/entry_result_page.h"
#include "pes6/menu_display_layout.h"

/* The linker names the label and layout columns separately. Each advances by a full page. */
typedef struct {
    void *labels;
    u8 remaining[sizeof(EntryBlock) - sizeof(void *)];
} EntryLabelSlot;

typedef struct {
    s32 layout;
    u8 remaining[sizeof(EntryBlock) - sizeof(s32)];
} EntryLayoutSlot;

extern EntryLabelSlot D_0092F724[];
extern EntryLayoutSlot D_0092F784[];
extern MenuCaptionLayout D_0092A9C0[MENU_LAYOUT_COUNT];
extern const MenuLabelLayout D_0092EDF0[MENU_LAYOUT_COUNT];

static inline u32 entryResultOffset(void) {
    return D_003EA5F4 * sizeof(EntryBlock);
}

static inline EntryBlock *entryResultScreen(void) {
    return &D_0092F720[D_003EA5F4];
}

static inline void **entryResultLabelsAt(u32 offset) {
    return (void **)((u8 *)&D_0092F724 + offset);
}

static inline s32 entryResultLayoutAt(u32 offset) {
    return *(s32 *)((u8 *)&D_0092F784 + offset);
}

static inline void refreshResultCaption(void) {
    u32 offset = entryResultOffset();
    if (entryResultScreen()->labelsOpen) {
        void *label = menuWidgetLabel(*entryResultLabelsAt(offset), 0);
        s32 layout = entryResultLayoutAt(entryResultOffset());
        func_002F99A0(D_0092A9C0[layout].rows, D_0092A9C0[layout].count, label);
    }
    if (entryResultScreen()->labelsOpen)
        func_001EDAE0(menuWidgetLabel(entryResultScreen()->labels, 0), 0);
    {
        s32 alpha = func_002D5850(entryResultScreen()->transition);
        EntryBlock *screen = entryResultScreen();
        if (screen->labelsOpen)
            func_001ED8F0(menuWidgetLabel(screen->labels, 0), (u8)alpha);
    }
}

#endif
