#ifndef PES6_CARD_SELECTION_GRID_H
#define PES6_CARD_SELECTION_GRID_H

#include "pes6/widget_color.h"

enum { CARD_GRID_GROUPS = 20, CARD_GRID_ENTRIES = 20 };

typedef struct {
    s32 entry;
    s32 group;
    s32 option;
    s32 value;
    s32 column;
    s32 row;
} CardGridPage;

typedef struct {
    u32 ids[CARD_GRID_ENTRIES];
    s32 marks[CARD_GRID_ENTRIES];
    char name[0x400];
    s32 groupId;
} CardGridGroup;

typedef struct {
    u8 reserved[12];
    void *handle;
} CardGridLabel;

typedef struct {
    s32 instance;
    s32 callbacks[14];
    f32 depth;
    s32 opacity, enabled;
    s32 dirty;
    WidgetColor colors[2];
    void *emblem;
    u8 *pageWidgets[2];
    u8 *indicator;
    u8 *details;
    void *resource, *sectionPanels[3], *sectionLabels[3], *background, *panel;
    CardGridLabel *label, *optionalLabel;
    void *imageBank, *images[CARD_GRID_ENTRIES];
    s32 valueE8, style, firstLayer, secondLayer;
    s32 section;
    u8 reservedFC[0x180c];
    s32 allowEmpty;
    s32 mode;
    CardGridPage pages[2];
    s32 active;
    CardGridGroup groups[CARD_GRID_GROUPS];
    s32 value7614, value7618;
    void *process;
} CardSelectionGrid;

static inline s32 cardGridSection(s32 group) {
    s32 section;
    if (group < 8)
        section = 0;
    else if (group < 16)
        section = 1;
    else if (group < 20)
        section = 2;
    else
        section = -1;
    return section;
}

extern u16 func_002EBF80(CardSelectionGrid *grid);
extern s32 func_002EBEF0(CardSelectionGrid *grid);
extern void func_002ED080(CardSelectionGrid *grid, s32 slot, const CardGridGroup *group);
extern void func_002EC3C0(CardSelectionGrid *grid), func_002EC3D0(CardSelectionGrid *grid, s32 page, s32 option);
extern void func_002ED130(CardSelectionGrid *grid);

#endif
