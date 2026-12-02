#ifndef PES6_IME_TEXT_NODE_H
#define PES6_IME_TEXT_NODE_H

#include "types.h"

typedef struct ImeTextNode ImeTextNode;
struct ImeTextNode {
    s32 reserved00, poolIndex;
    u8 reserved08[0x10];
    char name[0x21], text[0x101];
    u8 reserved13a[0x150 - 0x13a];
    ImeTextNode *previous, *next;
};

extern void *func_001C48E8(void *data, s32 value, u32 bytes);
extern char *func_001C8590(char *destination, const char *source, u32 bytes);
extern s32 func_0080A280(s32 pool, s32 index);

static inline void clearImeName(ImeTextNode *node)
{
    if (node)
        func_001C48E8(node->name, 0, sizeof(node->name));
}

static inline void clearImeText(ImeTextNode *node)
{
    if (node)
        func_001C48E8(node->text, 0, sizeof(node->text));
}

#endif
