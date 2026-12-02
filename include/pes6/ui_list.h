#ifndef PES6_UI_LIST_H
#define PES6_UI_LIST_H

#include "types.h"

typedef struct UiListNode UiListNode;
typedef struct {
    s32 count;
    UiListNode *head, *tail;
} UiList;
struct UiListNode {
    UiListNode *next, *prev;
    void *payload;
    UiList *owner;
};

extern void *func_001BB370(UiListNode *node);
extern UiListNode *func_001BB3E0(UiListNode *node), *func_001BB4D0(UiList *list);
extern UiList *func_001BB430(UiListNode *node), *func_001BB730(void);
extern s32 func_001BB6F0(UiList *list), func_001B9250(UiList *list, s32 (*visit)(UiListNode *node));
extern void func_001BB060(UiListNode *node, UiListNode *prev, UiListNode *next, UiList *owner),
    func_001BB080(UiListNode *node), func_001BB130(UiListNode *anchor, UiListNode *node),
    func_001BB250(UiListNode *anchor, UiListNode *node), func_001BB400(UiListNode *node, void *payload);
extern void func_001BB4F0(UiList *list, UiListNode *node), func_001BB5F0(UiList *list, UiListNode *node);
extern void func_001BB450(UiList *list), func_001BB470(UiList *list),
    func_001BB490(UiList *list, UiListNode *tail), func_001BB4B0(UiList *list, UiListNode *head);

static inline void setNodeLinks(UiListNode *node, UiListNode *prev, UiListNode *next, UiList *owner)
{
    if (node) {
        node->prev = prev;
        node->next = next;
        node->owner = owner;
    }
}

static inline void detachNode(UiListNode *node)
{
    if (node && node->owner) {
        UiListNode *next = node->next, *prev = node->prev;
        if (next)
            next->prev = prev;
        if (prev)
            prev->next = next;
        if (!next)
            func_001BB490(node->owner, prev);
        if (!prev)
            func_001BB4B0(node->owner, next);
        func_001BB450(node->owner);
        setNodeLinks(node, 0, 0, 0);
    }
}

#endif
