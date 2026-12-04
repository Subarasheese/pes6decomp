/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern u64 func_00292F30(void *player, s32 group);
extern f32 func_002C7390(const SquadPlayerProfile *player, s32 type);
extern s32 func_002C7280(const SquadPlayerProfile *player, s32 side);

void func_0036D060(const FormationOptions *options, s32 count, FormationPlayerAssessment *out,
                   u8 *special) {
    FormationPlayerData player;
    SquadRoleSettings settings;
    s32 i;
    count = (u8)count;
    if (count > FORMATION_SQUAD)
        return;
    func_002CA0F0(&settings);
    for (i = 0; i < count; i++, out++) {
        out->ability[0] = 0;
        out->ability[1] = 0;
        out->ability[2] = 0;
        out->role = 0;
        out->rating = 0;
        out->left = 0;
        out->right = 0;
        out->wideLeft = 0;
        out->wideRight = 0;
        if (func_008BE070(options, (u8)i, 1, &player)) {
            out->ability[0] = (s32)func_002C7390(&player.profile, 0);
            out->ability[1] = (s32)func_002C7390(&player.profile, 3);
            out->ability[2] = (s32)func_002C7390(&player.profile, 5);
            out->role = player.profile.identity.registeredPosition;
            out->rating = func_0028F9D0(&settings, &player.profile,
                                        player.profile.identity.registeredPosition);
            if (func_002C7280(&player.profile, 2))
                out->left++;
            if (func_002C7280(&player.profile, 1))
                out->right++;
            if (func_00292F30(&player.profile, 8) || func_00292F30(&player.profile, 10)) {
                out->wideLeft = out->left;
                out->wideRight = out->right;
            }
        }
    }
}
