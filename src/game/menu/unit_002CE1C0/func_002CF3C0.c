/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma optimize_for_size on
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"

void func_002CF3C0(struct List *bank, u8 index) {
    const KitPartAtlas *atlas;
    WidgetRect rect;
    WidgetGeometry *image = kitPreviewImage(bank, 0);
    clearBytes(&rect, sizeof(rect));
    atlas = &D_003AF1E0[1];
    setKitAtlasTile(&rect, atlas, index);
    setKitPreviewImage(image, 0x4fec, &rect);
    placeKitOverlay(bank);
}
