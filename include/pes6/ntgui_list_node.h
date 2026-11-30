#ifndef PES6_NTGUI_LIST_NODE_H
#define PES6_NTGUI_LIST_NODE_H

#include "types.h"

typedef struct NtguiListNode NtguiListNode;

struct NtguiListNode {
    u32 flags;
    u32 reserved04;
    NtguiListNode *previous;
    NtguiListNode *next;
    s32 id;
};

#endif
