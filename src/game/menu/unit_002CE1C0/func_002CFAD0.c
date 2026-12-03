/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma optimize_for_size on
#pragma inline_depth(8)
#include "pes6/kit_preview.h"

static inline s32 previewTextureForType(const Pes6KitDefinition *kit, u16 team, s32 variant,
                                        const u8 *type) {
    if (!kit || team >= 204)
        return 0;
    if (!*type)
        return 0;
    return builtinKitTextureId(team, variant);
}
void func_002CFAD0(struct List *bank, const Pes6KitDefinition *kit, s32 team, s32 variant) {
    struct {
        WidgetRect builtin, edited;
    } rectangles;
    static WidgetRect original = {0, 0, 48, 40};
    s32 texture;
    const u8 *type = &kit->type;
    if (*type) {
        s32 builtinTexture;
        clearBytes(&rectangles.builtin, sizeof(rectangles.builtin));
        rectangles.builtin.x = (variant / 2) * 48;
        rectangles.builtin.y = 0;
        rectangles.builtin.width = 48;
        rectangles.builtin.height = 40;
        builtinTexture =
            previewTextureForType(kit, (u16)Pes6Team_ResolveSpecialId(team), variant, type);
        drawKitTexture(bank, builtinTexture, &rectangles.builtin);
        return;
    }
    rectangles.edited = original;
    texture = (variant / 2) == 0 ? 0x4ff2 : 0x4ff3;
    func_002D0430(kit, variant % 2, texture);
    drawKitTexture(bank, texture, &rectangles.edited);
}
