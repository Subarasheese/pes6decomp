/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern f32 D_00591E6C[], D_00591E70[], D_00591E74[];
extern f32 D_005924BC[], D_005924C0[], D_005924C4[];
extern u8 D_005924C8[], D_005924C9[];
extern const u8 D_00CAA5C0[][2];
extern void func_0027CF60(Pes6MatchPlayer *player, s32 joint, const f32 *offset);
extern void func_0027D0B0(Pes6MatchPlayer *player, s32 joint);

static inline void sampleJoint(Pes6MatchPlayer *player, s32 part, const f32 *verticalOffset,
                               const f32 *horizontalOffset) {
    switch (part) {
    case 12:
        func_0027CF60(player, D_00CAA5C0[part][0], verticalOffset);
        break;
    case 16:
    case 21:
        func_0027CF60(player, D_00CAA5C0[part][0], horizontalOffset);
        break;
    default:
        func_0027D0B0(player, D_00CAA5C0[part][0]);
        break;
    }
}

void func_00A08ED0(Pes6MatchPlayer *player, s32 part, f32 *position) {
    f32 verticalOffset[3] = {0.0f, -0.3f, 0.0f};
    f32 horizontalOffset[3] = {0.3f, 0.0f, 0.0f};
    f32 z, y, x;
    s32 secondPart;
    /* Paired contact points use the midpoint of two model joints. */
    switch (part) {
    case 3:
        part = 1;
        secondPart = 2;
        break;
    case 5:
        part = 4;
        secondPart = 2;
        break;
    case 8:
        part = 6;
        secondPart = 7;
        break;
    case 10:
        part = 9;
        secondPart = 7;
        break;
    case 15:
        part = 13;
        secondPart = 14;
        break;
    case 17:
        part = 16;
        secondPart = 14;
        break;
    case 20:
        part = 18;
        secondPart = 19;
        break;
    case 22:
        part = 21;
        secondPart = 19;
        break;
    default:
        secondPart = 0xff;
        break;
    }
    sampleJoint(player, part, verticalOffset, horizontalOffset);
    x = D_00591E6C[0];
    y = D_00591E70[0];
    z = D_00591E74[0];
    if (secondPart != 0xff) {
        if (D_005924C8[0] == player->id && D_005924C9[0] == secondPart) {
            D_00591E6C[0] = D_005924BC[0];
            D_00591E70[0] = D_005924C0[0];
            D_00591E74[0] = D_005924C4[0];
        } else {
            sampleJoint(player, secondPart, verticalOffset, horizontalOffset);
            D_005924C8[0] = player->id;
            D_005924C9[0] = secondPart;
            D_005924BC[0] = D_00591E6C[0];
            D_005924C0[0] = D_00591E70[0];
            D_005924C4[0] = D_00591E74[0];
        }
        x = (x + D_00591E6C[0]) / 2.0f;
        y = (y + D_00591E70[0]) / 2.0f;
        z = (z + D_00591E74[0]) / 2.0f;
    }
    position[0] = x;
    position[1] = y;
    position[2] = z;
}
