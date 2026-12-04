/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_camera_playback.h"

extern s32 func_00BDB8B0(const Pes6MatchPlayer *player);
extern void func_00209A00(Pes6PlayerInfo *info, u16 clip, s32 frame);
extern void func_001AAF40(Pes6PlayerFieldState *state, s8 enabled);
extern void func_00BA97D0(void), func_00278C20(s32 mode);
extern u8 D_0058E5C6[];
extern s16 D_0058E5C8[];

void func_00B3C7D0(void)
{
    s32 id;

    D_0058E5C6[0] = 0xe0;
    D_0058E5C8[0] = 0;
    func_00209A00(D_0058E5B4[0].info, 0x1bf, 0);
    D_0058E5B4[0].info->pad4E[2] = 0;
    for (id = 1; id < 23; ++id) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(id);
        if (func_00BDB8B0(player)) {
            player->role = 0xfd;
            player->action = 0;
            player->actionGroup = 0;
            func_001AAF40(player->info->fieldState, 0);
            func_00209A00(player->info, 0x1bf, 0);
        }
        player->info->pad4E[2] = 0;
    }
    func_00BA97D0();
    func_00278C20(0);
}
