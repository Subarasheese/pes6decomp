#ifndef PES6_LOBBY_CONVENTION_TEAM_SELECT_H
#define PES6_LOBBY_CONVENTION_TEAM_SELECT_H

#include "pes6/card_selection_grid.h"
#include "pes6/lobby_competition_display.h"

enum {
    CONVENTION_TEAM_SLOTS = 3,
    CONVENTION_EMPTY_TEAM = 0xFFFF,
    CONVENTION_CONFIRM_LABEL = 0,
    CONVENTION_FIRST_RATING_LABEL = 1,
    CONVENTION_TOTAL_LABEL = 5
};

typedef struct {
    void *resource;
    CardSelectionGrid *list;
    void *listIndicator, *listPanel, *listLabels[2], *teamEmblem, *selectionPanel;
    LobbyBoundLabel *labels[9];
    void *emblems[CONVENTION_TEAM_SLOTS];
    void *listCursor, *confirmCursor, *swapCursor;
    CompetitionTeamCursorBounds cursorBounds;
    u32 player;
    s32 member;
    u8 stage, returnStage, reserved76[0x12];
    u32 message;
    u8 selectedSlot, reserved8D;
    u16 teams[CONVENTION_TEAM_SLOTS];
    s32 mode;
    u8 previousSlot, reserved99[3];
    s32 totalRating, confirmFocused;
} ConventionTeamSelect;

extern s32 func_0093D660(u16 team);
extern u8 func_009613D0(u16 team);
extern s32 func_0093D6E0(void), func_0093D710(void);
extern u16 func_002EBF80(CardSelectionGrid *list);
extern void func_002EC060(CardSelectionGrid *list, s32 enabled),
    func_002EC3D0(CardSelectionGrid *list, s32 page, s32 option),
    func_002ECB10(CardSelectionGrid *list, u16 team, s32 mark);
extern s32 func_009A9A10(u32 player, s32 member), func_009A9D50(ConventionTeamSelect *screen),
    func_009AB660(ConventionTeamSelect *screen), func_009ABD80(u32 player, s32 member);
extern void func_009A9E30(ConventionTeamSelect *screen), func_009A9FD0(ConventionTeamSelect *screen),
    func_009ABB70(ConventionTeamSelect *screen, s32 rating), func_009ABFA0(ConventionTeamSelect *screen),
    func_009AC0F0(ConventionTeamSelect *screen);
extern ConventionTeamSelect *func_009AC630(u32 player, s32 member);
extern void func_009AC1A0(ConventionTeamSelect *screen), func_009AC300(ConventionTeamSelect *screen),
    func_009AC480(ConventionTeamSelect *screen), func_009AC6A0(ConventionTeamSelect *screen);

extern s32 D_009FEFC0[], D_009FEFD0[9];
extern const char D_00A02978[];
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void *func_002E3370(void *emblem, s32 index);
struct EmblemGrid;
extern void func_002E3210(struct EmblemGrid *emblem, u8 visible), func_002E3A50(void *badge, s32 team);

#define CONVENTION_RATING_MESSAGES {0x01FD0037, 0x01FD0038, 0x01FD0039, 0x01FD003A, 0x01FD003B, 0x01FD003C}

static inline u8 conventionTeamRating(u16 team)
{
    return func_0093D660(team);
}

extern s32 func_00832280(void), func_0082B6B0(void), func_00817C00(void);

static inline s32 teamSelectNetworkState(ConventionTeamSelect *screen)
{
    if (!screen)
        return 0;
    if (func_00832280() == 1) {
        func_00817C00();
        return 3;
    }
    if (func_0082B6B0() == 1) {
        func_00817C00();
        return 4;
    }
    return 0;
}

#endif
