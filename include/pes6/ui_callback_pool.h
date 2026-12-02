#ifndef PES6_UI_CALLBACK_POOL_H
#define PES6_UI_CALLBACK_POOL_H

#include "pes6/ui_list.h"

enum { UI_CALLBACK_SLOTS = 640 };
typedef s32 (*UiCallbackHandler)(s32 group, void *argument, s32 id);
typedef struct {
    s16 id;
    u8 suspendCount, resumeCount;
    s16 group;
    void *argument;
    UiCallbackHandler handler;
    UiListNode node;
} UiCallback;
typedef struct {
    s32 groupCount;
    UiList **groups;
    s16 *scheduled;
    s32 scheduledCount;
} UiCallbackGroups;

extern UiCallback D_00524A50[UI_CALLBACK_SLOTS];
extern UiList *D_003E9918;
extern s16 D_005247D0[];
extern s32 D_003E9914;
extern s32 func_001BA3D0(UiCallbackGroups *groups, s32 group, UiCallbackHandler handler, s32 anchor,
                         void *argument),
    func_001BAB10(s32 group, UiCallbackHandler handler, void *argument);
extern void func_001BA4A0(UiCallbackGroups *groups), func_001BA7F0(s32 anchor, s32 id),
    func_001BA8E0(UiList *list, s32 id), func_001BA980(UiList *list, s32 id), func_001BAA20(s32 id),
    func_001BAC20(void), func_001BAD60(void), func_001BAE40(s32 id), func_001BAEF0(s32 id);
extern s32 func_001BA5C0(UiListNode *node), func_001BA610(UiListNode *node),
    func_001BA640(UiListNode *node), func_001BA670(UiListNode *node), func_001BAF70(UiListNode *node),
    func_001BACC0(s32 id), func_001BAFB0(s32 id);

#define UI_CALLBACK_ID_IN_RANGE(id) ((id) > 0 && (u32)(id) <= UI_CALLBACK_SLOTS)

/* A slot on the free list still carries its permanent ID. */
static inline UiCallback *lookupCallback(s32 id)
{
    UiCallback *result = 0;
    if (UI_CALLBACK_ID_IN_RANGE(id)) {
        UiCallback *slot = &D_00524A50[id - 1];
        if (func_001BB430(&slot->node) != D_003E9918)
            result = slot;
    }
    return result;
}

static inline UiListNode *lookupCallbackNode(s32 id)
{
    UiListNode *result = 0;
    if (UI_CALLBACK_ID_IN_RANGE(id)) {
        UiListNode *node = &D_00524A50[id - 1].node;
        if (func_001BB430(node) != D_003E9918)
            result = node;
    }
    return result;
}
#endif
