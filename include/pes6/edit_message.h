#ifndef PES6_EDIT_MESSAGE_H
#define PES6_EDIT_MESSAGE_H

#include "types.h"

typedef struct {
    s32 kind;
    const char *text;
    u32 textId;
} EditMessageSlot;

typedef struct {
    EditMessageSlot primary;
    EditMessageSlot labels[8];
    EditMessageSlot choices[10];
    f32 scale;
    u8 reservedE8[8];
} EditMessage;

extern EditMessage D_00CDF8F4;

extern void func_00B90F20(const u32 *ids, s32 count), func_00B90FB0(u32 value, s32 index);
static inline void clearEditMessageSlot(EditMessageSlot *entry) {
    if (entry) {
        entry->kind = 0;
        entry->text = 0;
        entry->textId = 0;
    }
}
static inline void assignEditChoice(u32 value, s32 index) {
    EditMessage *message = &D_00CDF8F4;
    if (index < 10) {
        EditMessageSlot *entry = &message->choices[index];
        if (entry) {
            entry->kind = 2;
            entry->text = 0;
            entry->textId = value;
        }
    }
}

#endif
