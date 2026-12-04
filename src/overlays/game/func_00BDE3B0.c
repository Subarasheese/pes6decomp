/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_participant_pose.h"

extern f32 D_00591BEC[];
extern s32 func_00BBB990(s32 heading, s32 speed), func_00BBB9C0(s32 heading, s32 speed);

void func_00BDE3B0(void) {
    PairedContext *player = func_00B2A420(func_00BDC570());
    PairedContext *focus = func_00B2A420(func_00BDC580());
    u16 clip;
    f32 x, z;

    showReplayParticipant(player);
    clip = func_00BB1310(0x9d) & 0xffff;
    func_00209A00(player->actor->playback, 0x48e, 48);
    player->actor->actionGroup = 255;
    player->actor->speed = 0x680;
    player->actor->playback->mirrored = focus->actor->playback->mirrored;
    player->control->nextClip = clip;
    func_00B347F0(player, focus, -16, 0, 3.136f, -0.777f);
    x = -func_00BBB990(player->actor->previousHeading, player->actor->speed) / D_00591BEC[0];
    z = -func_00BBB9C0(player->actor->previousHeading, player->actor->speed) / D_00591BEC[0];
    player->actor->x += 0.0f + x * (2.0f * (76.0f / player->actor->playback->rate));
    player->actor->z += 0.0f + z * (2.0f * (76.0f / player->actor->playback->rate));
    player->actor->role = 78;
    player->actor->action = 1;
}
