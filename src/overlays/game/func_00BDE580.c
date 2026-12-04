/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_participant_pose.h"

extern s32 func_00BBB7F0(s32 spread);

void func_00BDE580(void) {
    PairedContext *player = func_00B2A420(func_00BDC580());
    PairedContext *focus = func_00B2A420(func_00BF6270());

    showReplayParticipant(player);
    func_00209A00(player->actor->playback, func_00BB1310(0x9c) & 0xffff, 0);
    player->actor->actionGroup = 255;
    if (focus->actor->x < 0.0f)
        player->actor->playback->mirrored = 1;
    else
        player->actor->playback->mirrored = 0;
    if (!player->actor->playback->mirrored)
        player->actor->heading = func_00BBB7F0(0x800) + 0xdff2;
    else
        player->actor->heading = func_00BBB7F0(0x800) + 0xa712;
    player->actor->previousHeading = player->actor->heading;
    player->actor->x = focus->actor->x;
    player->actor->z = focus->actor->z;
    focus->actor->playback->mirrored = player->actor->playback->mirrored;
    if (focus->control->command == 73)
        func_00B347F0(focus, player, 30, 0, 1.305f, 5.191f);
    else
        func_00B347F0(focus, player, 50, 0, 1.370f, 5.518f);
    player->actor->role = 78;
    player->actor->action = 0;
}
