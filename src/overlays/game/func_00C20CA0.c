/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern void func_001A58E0(struct MotionPlaybackOwner *owner, u8 enabled);
extern void func_002727C0(s32 mode), func_009E1CB0(s32 phase);
extern s32 D_00591E14[];
extern s8 D_003EA7E8;
extern s16 D_003EA7EA;

void func_00C20CA0(void)
{
    PairedContext *context;
    s32 i;

    D_00591E14[0] = 0;
    D_003EA7E8 = 0;
    D_003EA7EA = 0;
    context = func_00B2A420(0);
    for (i = 0; i < 23; ++i, ++context) {
        PairedActor *actor = context->actor;
        u8 id = actor->id;
        if (id != func_00BF6270()) {
            context->control->pad4d = 0;
            context->control->command = 0;
            if (context->actor->playback->clip >= 0x59a) {
                func_00209A00(context->actor->playback, 0x1bf, 0);
                context->actor->playback->changed = 0;
            }
            /* Offset 0x2c is the match player info active flag. */
            context->actor->playback->pad2C = 0;
            func_001A58E0(context->actor->playback->owner, 0);
        } else {
            actor->playback->pad2C = 1;
            func_001A58E0(context->actor->playback->owner, 1);
        }
    }
    func_002727C0(15);
    func_009E1CB0(3);
}
