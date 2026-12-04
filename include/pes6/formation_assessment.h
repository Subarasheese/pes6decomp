#ifndef PES6_FORMATION_ASSESSMENT_H
#define PES6_FORMATION_ASSESSMENT_H

#include "pes6/formation_menu.h"
#include "pes6/formation_review_state.h"

typedef struct {
    s32 ability[3], rating;
    u8 role, left, right, wideLeft, wideRight, reserved15[3];
} FormationPlayerAssessment;

void func_0036D060(const FormationOptions *options, s32 count, FormationPlayerAssessment *out,
                  u8 *special);
void func_0036CC40(FormationMenuTeam *team, u8 flags[14]);
s32 func_0036DF80(const void *first, const void *second);
s32 func_0036DF90(const void *first, const void *second);
s32 func_0036DFA0(const void *first, const void *second);
s32 func_0036DFB0(const void *first, const void *second);
void func_0036D310(FormationMenuTeam *team, const u8 flags[14], s32 messages[14]);
void func_0036C9B0(FormationMenuTeam *team, u8 flags[14]);
void func_0036C700(FormationInstructions *instructions, s32 enable);
void func_0036DFC0(FormationMenuTeam *team, FormationOptions *options, const u8 flags[14],
                   s32 messages[14]);
void func_0036E9D0(FormationOptions *options, SquadRoleSettings *settings, s32 mode);
s32 func_00C30290(FormationReviewState *state, SquadRoleSettings *settings,
                  s32 first, s32 second, s32 third, s32 *changed);
s32 func_001FC770(s32 index), func_0017F8A0(s32 index);
void func_0036D3F0(FormationMenuTeam *team, const u8 flags[14], s32 messages[14]);
void func_0036D8F0(FormationMenuTeam *team, const u8 flags[14], s32 messages[14]);
void func_0036E0E0(FormationOptions *options, s32 activeLayout);
void func_0036E490(FormationOptions *options, s32 activeLayout);
void func_0036E8C0(FormationOptions *options);
void func_002CA0F0(SquadRoleSettings *settings);
s32 func_0028F9D0(const SquadRoleSettings *settings, const SquadPlayerProfile *player, u8 role);
s32 func_008BE070(const FormationOptions *options, s32 slot, s32 raw, FormationPlayerData *out);

#endif
