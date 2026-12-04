#ifndef PES6_IME_SLOT_TABLE_H
#define PES6_IME_SLOT_TABLE_H

#include "types.h"

enum { IME_SLOT_COUNT = 10, IME_ENTRY_COUNT = 5, IME_STYLE_COUNT = 17 };

typedef struct {
    u8 reserved00[0x30];
    s32 timer;
    u8 reserved34[6], style, dirty, reserved3c[2];
    s8 slot, state;
    char text[0x31];
    u8 reserved71[3];
} ImeSlotDisplay;

typedef struct {
    s32 reserved00;
    s32 entrySlots[IME_ENTRY_COUNT];
    ImeSlotDisplay displays[IME_SLOT_COUNT];
    u8 reserved4a0[0x51c - 0x4a0];
    s32 selectedEntry, previousEntry;
    s8 enabled, dirty;
    u8 reserved526[4];
    s8 visible, reserved52b, style, previousStyle;
    u8 reserved52e[6];
    s8 styleDirty;
    u8 reserved535[3];
} ImeSlotTable;

typedef char check_ime_slot_display_size[sizeof(ImeSlotDisplay) == 0x74 ? 1 : -1];
typedef char check_ime_slot_table_size[sizeof(ImeSlotTable) == 0x538 ? 1 : -1];

extern s8 func_00D07590(ImeSlotDisplay *entry);
extern s32 func_00D07460(ImeSlotDisplay *entry), func_00D07530(ImeSlotDisplay *entry, s8 state);
extern s32 func_00D082D0(ImeSlotTable *table, s32 slot, s8 state);
extern s32 func_00D08560(ImeSlotTable *table), func_00D085F0(ImeSlotTable *table), func_00D08760(ImeSlotTable *table);
extern s32 func_00D08DC0(ImeSlotTable *table, s8 style), func_00D08E10(ImeSlotTable *table, s8 visible);

#endif
