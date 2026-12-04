#ifndef PES6_TEXT_CHARACTER_FLAGS_H
#define PES6_TEXT_CHARACTER_FLAGS_H

#include "types.h"

typedef struct TextCharacterFlags {
    struct TextCharacterFlags *previous, *next;
    u32 code;
    u8 flags;
} TextCharacterFlags;
typedef struct TextCharacterGroup {
    struct TextCharacterGroup *previous, *next;
    TextCharacterFlags *first, *last;
    s32 id;
} TextCharacterGroup;
extern TextCharacterGroup *D_0052B348[], *D_0052B34C[];
extern void func_001F4E80(TextCharacterGroup *group, TextCharacterFlags *entry);

#endif
