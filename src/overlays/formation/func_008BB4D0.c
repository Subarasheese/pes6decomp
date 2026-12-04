/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/formation_pitch.h"

extern const FormationTextureRect D_008ECB18;
void *func_008BB4D0(void *layer, const FormationPoint *point, s32 style) {
    FormationRect bounds;
    FormationTextureRect uv;
    WidgetPosition transform;
    void *texture, *sprite;
    if (!layer)
        return 0;
    if (style >= 3)
        return 0;
    texture = func_001E6E10(0x4edc);
    switch (style) {
    case 0:
        bounds.x = -D_008ECB18.width / 2;
        bounds.y = -D_008ECB18.height / 2;
        bounds.width = D_008ECB18.width;
        bounds.height = D_008ECB18.height;
        break;
    case 1:
        bounds.x = -5;
        bounds.y = -5;
        bounds.width = 11;
        bounds.height = 11;
        break;
    case 2:
        bounds.x = -6;
        bounds.y = -6;
        bounds.width = 13;
        bounds.height = 13;
        break;
    }
    uv = D_008ECB18;
    sprite = func_001F2410(layer);
    func_001EF900(sprite, 1);
    func_001EF370(sprite, &bounds);
    if (texture) {
        func_001EEAC0(sprite, texture);
        func_001EE630(sprite, &uv);
    }
    func_001EE5D0(sprite, &transform);
    transform.x = point->x;
    transform.y = point->y;
    func_001EF860(sprite, &transform);
    return sprite;
}
