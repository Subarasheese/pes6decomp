/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"

extern s32 D_003DAB50[][2];

void func_002D5650(s32 row, s32 column, TexturePoint **points, f32 *size)
{
    TextureBounds bounds;
    func_0020B730(D_003DAB50[row][column], points, &bounds);
    if (size) {
        size[0] = bounds.width;
        size[1] = bounds.height;
    }
}
