#ifndef PES6_KIT_PREVIEW_H
#define PES6_KIT_PREVIEW_H

#include "pes6/kit.h"
#include "pes6/menu_frame.h"
#include "pes6/clear_bytes.h"
#include "pes6/team_entry.h"

extern s32 D_003AEE60[];
extern void func_002D0430(const Pes6KitDefinition *kit, s32 alternate, s32 texture);
static inline s32 builtinKitTextureId(u16 team, s32 variant) {
    if (variant == 0 || variant == 2) {
        if (team == 185)
            return 0x50ab;
        if (team == 184)
            return 0x50ac;
    }
    return D_003AEE60[(u16)team];
}
static inline s32 teamKitTexture(const Pes6KitDefinition *kit, u16 team, s32 variant) {
    if (!kit || team >= 204)
        return 0;
    if (!kit->type)
        return 0;
    return builtinKitTextureId(team, variant);
}
static inline void drawKitTexture(struct List *bank, s32 texture, const WidgetRect *region) {
    struct Node *node = func_001EDC80(bank, 0);
    WidgetGeometry *image;
    void *resource;
    if (node)
        image = (WidgetGeometry *)node;
    else
        image = (WidgetGeometry *)func_001EDD00(bank);
    resource = func_001E6E10(texture);
    if (!resource)
        func_001EF900(image, 0);
    else {
        func_001EEAC0(image, resource);
        func_001EE630(image, region);
        func_001EF900(image, 1);
    }
    func_001EDAE0(bank, 1);
}
static inline void drawBuiltInPreview(struct List *bank, const Pes6KitDefinition *kit, s32 team,
                                      s32 variant) {
    WidgetRect region;
    s32 texture;
    clearBytes(&region, sizeof(region));
    region.x = (variant / 2) * 48;
    region.y = 0;
    region.width = 48;
    region.height = 40;
    texture = teamKitTexture(kit, (u16)Pes6Team_ResolveSpecialId(team), variant);
    drawKitTexture(bank, texture, &region);
}

#endif
