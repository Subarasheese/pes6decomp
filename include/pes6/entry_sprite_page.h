#ifndef PES6_ENTRY_SPRITE_PAGE_H
#define PES6_ENTRY_SPRITE_PAGE_H

#include "pes6/entry_widget_screens.h"

typedef struct {
    EntryScreen20 screen;
    u8 reserved24[4];
    s32 team, slot, spriteIndex;
} EntrySpritePage;
extern s32 D_003EA548;
extern s32 D_00929E50[8];
extern EntrySpritePage *D_003EA54C[2] __attribute__((section(".sbss")));
extern void func_002D57E0(void *widget, s32 key, const s32 *entries, s32 count);
extern void func_0091B050(void *widget, s32 slot, s32 corner, s32 origin);
extern void func_0091AED0(void *widget, s32 slot, s32 corner, s32 origin);
extern void func_0091AE00(void *widget, s32 slot, s32 corner, s32 origin);
extern void func_0091AF90(void *widget, s32 slot, s32 corner, s32 origin);
extern void func_0091AC00(void *widget, s32 slot, s32 corner, s32 origin);

static inline EntrySpritePage *currentEntrySpritePage(void) {
    return D_003EA54C[D_003EA548];
}

#endif
