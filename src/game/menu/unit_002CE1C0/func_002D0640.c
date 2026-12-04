/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/kit_part_preview.h"
#include "pes6/model_palette.h"

extern void func_00151310(Pes6TextureFile *texture),
    func_00150420(Pes6TextureFile *dest, Pes6TextureFile *source, s32 layer, void *first,
                  void *second, const WidgetRect *tile);

KitPartAtlas D_003AF1E0[4] = {
    {5, 6, 0, 48, 40, 0}, {8, 8, 0, 32, 32, 0}, {8, 6, 0, 32, 40, 0}, {7, 2, 192, 32, 32, 0}};

void func_002D0640(s32 destId, s32 sourceId, s32 part, s32 index, s32 layer) {
    WidgetRect tile;
    Pes6TextureFile *source, *dest;
    clearBytes(&tile, sizeof(tile));
    source = func_001454C0(sourceId);
    dest = func_001454C0(destId);
    if (!source || !dest)
        return;
    {
        const KitPartAtlas *atlas = &D_003AF1E0[part];
        setKitAtlasTile(&tile, atlas, index);
        if (layer > 0 && layer < 5) {
            func_00150420(dest, source, layer, 0, 0, &tile);
            return;
        }
        func_00151310(dest);
        func_00150420(dest, source, 0, 0, 0, &tile);
    }
}
