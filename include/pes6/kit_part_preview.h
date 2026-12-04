#ifndef PES6_KIT_PART_PREVIEW_H
#define PES6_KIT_PART_PREVIEW_H

#include "pes6/kit_preview.h"

typedef struct {
    s32 columns, rows;
    s16 baseY, width, height, padding;
} KitPartAtlas;
typedef char check_kit_part_atlas[sizeof(KitPartAtlas) == 16 ? 1 : -1];
extern KitPartAtlas D_003AF1E0[4];
extern WidgetRect D_003AF2D8[];
extern s32 D_003DA7F0[4];
extern void func_002D0640(s32 destination, s32 source, s32 part, s32 index, s32 layer);
extern void func_002D0A00(s32 texture, const Pes6KitColor *color, s32 index);
extern void func_002D07A0(struct List *bank, const Pes6KitDefinition *kit, s32 team, s32 variant);
extern void func_002CE880(struct List *bank, const Pes6KitDefinition *kit, s32 side);
extern void func_002CEDD0(struct List *bank, const Pes6KitDefinition *kit, s32 side);
extern void func_002CF640(struct List *bank, const Pes6KitDefinition *kit, s32 side);
static inline WidgetGeometry *kitPreviewImage(struct List *bank, s32 index) {
    struct Node *node = func_001EDC80(bank, index);
    if (node)
        return (WidgetGeometry *)node;
    return (WidgetGeometry *)func_001EDD00(bank);
}
static inline void setKitPreviewImage(WidgetGeometry *image, s32 texture, const WidgetRect *rect) {
    void *resource = func_001E6E10(texture);
    if (!resource) {
        func_001EF900(image, 0);
    } else {
        func_001EEAC0(image, resource);
        func_001EE630(image, rect);
        func_001EF900(image, 1);
    }
}
static inline void placeKitOverlay(struct List *bank) {
    WidgetPosition corners[4];
    WidgetGeometry *overlay, *base;
    clearBytes(corners, sizeof(corners));
    overlay = kitPreviewImage(bank, 1);
    setKitPreviewImage(overlay, 0x4fec, D_003AF2D8);
    base = kitPreviewImage(bank, 0);
    func_001EE580(base, corners);
    func_001EF5B0(overlay, corners);
}
static inline void setKitAtlasTile(WidgetRect *rect, const KitPartAtlas *atlas, s32 index) {
    rect->x = atlas->width * (index % atlas->columns);
    rect->y = atlas->baseY + atlas->height * ((index / atlas->columns) % atlas->rows);
    rect->width = atlas->width;
    rect->height = atlas->height;
}

#endif
