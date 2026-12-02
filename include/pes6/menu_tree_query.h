#ifndef PES6_MENU_TREE_QUERY_H
#define PES6_MENU_TREE_QUERY_H

#include "pes6/menu_resource_group.h"
extern s32 func_00265920(UiListNode *node), func_00265990(UiListNode *node);
extern s32 func_00265CA0(void *, s32, s32, s32);
extern s32 D_0058D410[], D_0058D414[], D_0058D418[];
extern MenuNode *D_0058D41C[];

static inline MenuNode *findMenuNode(UiList *root, s32 key) {
    D_0058D418[0] = key;
    D_0058D41C[0] = 0;
    func_001B9250(root, func_00265920);
    return D_0058D41C[0];
}
static inline MenuNode *findMenuNodePair(UiList *root, s32 first, s32 second) {
    D_0058D410[0] = first;
    D_0058D414[0] = second;
    D_0058D41C[0] = 0;
    func_001B9250(root, func_00265990);
    return D_0058D41C[0];
}

#endif
