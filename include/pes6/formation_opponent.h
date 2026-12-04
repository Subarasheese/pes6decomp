#ifndef PES6_FORMATION_OPPONENT_H
#define PES6_FORMATION_OPPONENT_H
#include "pes6/formation_confirmation.h"

void func_008BE810(FormationOptions *source, FormationOptions *opponent);
void func_008BE9B0(const FormationOptions *source, FormationOptions *opponent);
void func_008BE7D0(FormationOptions *options);
void func_008CB190(void *list, FormationOptions *options);
void func_008E6650(void *panel, FormationOptions *options);
u8 func_008C9AA0(u8 *list);
void func_008E2AB0(void *panel, const FormationPlayerData *player);
s32 func_008C92D0(u16 id);
void func_008DCA20(void *panel, const FormationPlayerData *player, s32 info, s32 mode);
void func_008DCB70(void *panel, const FormationPlayerData *player, s32 info);
void func_008E55F0(void *panel, u8 row), func_008D5410(void *panel, u8 row);
void func_008BDAB0(FormationOptions *options, s32 mode, u8 side, s32 setup, s32 active, s32 extra);

void func_008CB120(void *panel, FormationOptions *options),
    func_008E6200(void *panel, FormationOptions *options),
    func_008C9360(void *panel, FormationOptions *options);
static inline void refreshOpponentPanels(FormationMenuTeam *team, FormationOptions *options) {
    func_008CB190(team->playerList, options);
    func_008E6650(team->tacticsPanel, options);
}
static inline void showOpponentPlayer(FormationMenuTeam *other) {
    u8 slot = other->options.tactics.plan.lineup[(u8)func_008CB0C0(other->playerList)];
    if (other->options.status[slot] || !func_008C9AA0(other->playerList))
        func_008E2AB0(other->tacticsPanel, 0);
    else
        func_008E2AB0(other->tacticsPanel, &other->options.players[slot]);
}
static inline void showOpponentProfile(FormationMenuTeam *other) {
    u8 slot = other->options.tactics.plan.lineup[(u8)func_008CB0C0(other->playerList)];
    if (other->options.status[slot])
        func_008DCA20(other->profilePanel, 0, 0, 0);
    else
        func_008DCA20(other->profilePanel, &other->options.players[slot],
                      func_008C92D0(other->options.profileIds[slot]), 0);
}
static inline void updateOpponentSelections(FormationMenuTeam *team) {
    refreshOpponentPanels(team->opponent, &team->opponent->options);
    showOpponentPlayer(team->opponent);
    func_008B3FD0(team->opponent);
    showOpponentProfile(team->opponent);
}
static inline void copyFormationOpponent(FormationMenuTeam *team) {
    if (func_008BC3B0() && team->side == 0 && team->opponent) {
        func_008BE810(&team->options, &team->opponent->options);
        func_008BE7D0(&team->opponent->options);
        updateOpponentSelections(team);
    }
}

extern u8 D_003E78E4, D_003E78E5, D_003E78E8, D_003E78E9;
void func_008D3490(void *panel, const u8 *first, const u8 *second, s32 mode);
void func_008D3D20(void *panel, const FormationWindowLayout *layout, u8 side);
s32 func_008C9350(void *panel), func_008B4920(void), func_008B9430(void);
u16 Pes6Team_ResolveSpecialId(u16 team);
void func_008D2FE0(void *widget, s32 enabled), func_008DD390(void *panel, u8 side, s32 mode);
void func_008DD2C0(void *panel), func_008B37C0(FormationMenuTeam *team);
void func_008B3810(FormationMenuTeam *team, s32 row);
static inline void showFormationHint(FormationMenuTeam *team) {
    u8 prefix[2];
    prefix[0] = D_003E78E4;
    prefix[1] = D_003E78E5;
    if (!team->hintVisible) {
        team->hintVisible = 1;
        func_008D3490(team->hintPanel, prefix, (const u8 *)func_001F08B0(0x003f0014), 1);
    }
}
#endif
