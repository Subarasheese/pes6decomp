#ifndef PES6_MENU_TEXTURE_CACHE_H
#define PES6_MENU_TEXTURE_CACHE_H

#include "pes6/menu_texture_region.h"

extern s32 D_0058D440[], D_0058D444[];
extern MenuTextureResource *D_0058D448[];
extern UiList *D_0058D450[];
extern void *D_0058D454[];
extern s32 func_00266240(UiListNode *node);
extern MenuTextureResource *func_00265B40(s32 id, s32 sizeIndex), *func_00265CD0(s32 id, s32 sizeIndex);
extern MenuTextureResource *func_00266070(s32 id, s32 sizeIndex), *func_00265E30(s32 id, s32 sizeIndex);
extern s32 func_00264F30(s32 sizeIndex), func_001DB2D0(s32 type, s32 index, s32 group);
extern MenuTextureBinding *func_001DB380(void *owner, s32 type, s32 index, s32 group);

static inline void registerTextureResource(MenuTextureResource *resource)
{
    if (resource)
        func_001BB4F0(D_0058D450[0], &resource->link);
}

static inline MenuTextureResource *retainMenuTexture(s32 id, s32 sizeIndex)
{
    MenuTextureResource *resource;
    D_0058D440[0] = id;
    D_0058D444[0] = sizeIndex;
    D_0058D448[0] = 0;
    func_001B9250(D_0058D450[0], func_00266240);
    resource = D_0058D448[0];
    if (resource)
        resource->references++;
    else {
        resource = func_00265CD0(id, sizeIndex);
        if (resource)
            registerTextureResource(resource);
    }
    return resource;
}

#endif
