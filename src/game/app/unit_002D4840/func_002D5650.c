/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_widget_anchor.h"

extern s32 D_003DAB50[][2];

void *func_002D5650(s32 side, s32 style, TexturePoint **points, SpriteSize *size)
{
    TextureBounds bounds;
    void *texture = func_0020B730(D_003DAB50[side][style], points, &bounds);
    if (size) {
        size->width = bounds.width;
        size->height = bounds.height;
    }
    return texture;
}
