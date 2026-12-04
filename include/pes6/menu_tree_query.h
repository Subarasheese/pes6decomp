#ifndef PES6_MENU_TREE_QUERY_H
#define PES6_MENU_TREE_QUERY_H

#include "pes6/menu_resource_group.h"
#include "pes6/menu_texture_region.h"
extern s32 func_00265920(UiListNode *node), func_00265990(UiListNode *node);
extern void *func_002651E0(MenuTree *tree, s32 key, TexturePoint *points, TextureBounds *bounds),
    *func_00265280(MenuTree *tree, s32 key, TextureCoordinate *coordinates, TextureBounds *bounds);
extern void *func_00265320(MenuTree *tree, s32 first, s32 second, TexturePoint *points, TextureBounds *bounds),
    *func_002653D0(MenuTree *tree, s32 first, s32 second, TextureCoordinate *coordinates, TextureBounds *bounds);
extern s32 func_00265130(MenuTree *tree, s32 first, s32 second, TextureCoordinate *coordinates, TextureBounds *bounds);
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
