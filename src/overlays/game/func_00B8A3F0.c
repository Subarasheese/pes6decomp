/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"
#include "pes6/set_piece_opening.h"

void func_00B8A3F0(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());
    s32 id = lead->control->patternId;
    PairedActor *actor = ctx->actor;

    func_00BD3CF0(ctx, actor->aimX, actor->aimZ);
    if (id && !func_00C376A0(id)) {
        s32 shifting = 0;
        PlayerPattern *pattern = func_00C375E0(id);
        s32 position;
        u8 player = ctx->actor->id;

        for (position = 1; position < pattern->participants; ++position) {
            u8 current = func_00C37760(id, position);
            if (current == 0xff) {
                shifting = 1;
            } else if ((u16)func_00B2A420(current)->actor->action == 0xd1) {
                PairedActor *origin = lead->actor;
                if (origin->distanceSquaredTo[player] < origin->distanceSquaredTo[current])
                    shifting = 1;
            }
            /* Carry each displaced player forward until the first empty slot. */
            if (shifting) {
                func_00C377F0(id, func_00B2A420(player), position, pattern->clips[position].cueFrame);
                player = current;
                if (current == 0xff)
                    break;
            }
        }
        func_00BD3BA0(ctx, 5, 0);
        ctx->actor->action = 0xd1;
    } else {
        ctx->actor->action = 9;
    }
}
