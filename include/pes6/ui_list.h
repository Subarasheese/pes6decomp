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

static inline UiListNode *firstListNode(UiList *list)
{
    UiListNode *node = 0;
    if (list)
        node = list->head;
    return node;
}

static inline s32 uiListCount(UiList *list)
{
    s32 count = 0;
    if (list)
        count = list->count;
    return count;
}

static inline s32 emptyList(UiList *list)
{
    s32 empty = 0;
    if (list) {
        if (uiListCount(list) == 0)
            empty = 1;
    }
    return empty;
}

static inline void incrementListCount(UiList *list)
{
    if (list)
        list->count++;
}

static inline void attachEmptyList(UiList *list, UiListNode *node)
{
    if (list && node && emptyList(list)) {
        if (func_001BB430(node))
            func_001BB080(node);
        list->head = node;
        list->tail = node;
        func_001BB060(node, 0, 0, list);
        incrementListCount(list);
    }
}

static inline void attachListFront(UiList *list, UiListNode *node)
{
    if (list) {
        if (emptyList(list))
            attachEmptyList(list, node);
        else
            func_001BB130(firstListNode(list), node);
    }
}

static inline UiListNode *lastListNode(UiList *list)
{
    UiListNode *node = 0;
    if (list)
        node = list->tail;
    return node;
}

#endif
