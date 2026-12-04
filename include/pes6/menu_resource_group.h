#ifndef PES6_MENU_RESOURCE_GROUP_H
#define PES6_MENU_RESOURCE_GROUP_H

#include "pes6/ui_list.h"

typedef struct {
    UiList *first, *second;
    s32 position;
    u8 ownsStorage : 1;
} MatchResourcePair;

typedef struct {
    UiListNode link;
    s32 firstKey, secondKey;
    void *item;
} MenuNode;

typedef struct {
    MatchResourcePair *lists;
    MenuNode *entries;
    s32 capacity, mode;
} MenuTree;

extern MatchResourcePair *func_00256F40(MatchResourcePair *pair);
extern void func_00256EF0(MatchResourcePair *pair, UiListNode *node);
extern void func_00256DE0(MatchResourcePair *pair, UiListNode *node);
extern void func_00256E90(MatchResourcePair *pair);
extern UiList *func_00256DC0(MatchResourcePair *pair);
extern MenuTree *func_002657E0(s32 capacity);
extern void func_00265730(MenuTree *group);
extern void func_002656D0(MenuTree *group, s32 mode);

#endif
