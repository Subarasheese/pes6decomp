/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/match_player.h"

extern s32 func_00BBB8C0(s32 limit);

static inline void choosePosition(PairedContext *ctx, s32 group, s32 width, s32 offsetX,
                                  s32 offsetZ) {
    Pes6MatchPlayer *player;
    s16 direction;
    ctx->matchPlayer->aimX = offsetX + func_00BBB8C0(0x1000) % width;
    player = ctx->matchPlayer;
    direction = player->goalDirection;
    player->aimZ = (direction * offsetZ) + ((func_00BBB8C0(0x1000) % 0x300) * direction) * -1;
    ctx->matchPlayer->positionGroup = group;
}

void func_00B70040(PairedContext *ctx, s32 group) {
    switch (group) {
    case 1:
        choosePosition(ctx, 1, 0x380, 0x200, -0x180);
        break;
    case 2:
        choosePosition(ctx, 2, 0x400, -0x200, -0x180);
        break;
    case 3:
        choosePosition(ctx, 3, 0x380, -0x480, -0x180);
        break;
    case 4:
        choosePosition(ctx, 4, 0x380, 0x200, -0x480);
        break;
    case 5:
        choosePosition(ctx, 5, 0x400, -0x200, -0x480);
        break;
    case 6:
        choosePosition(ctx, 6, 0x380, -0x480, -0x480);
        break;
    }
}
