/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"
#include "pes6/match_setup_resources.h"

extern ConventionTeamSelect *D_00A7DBB0[];
extern s32 func_0099C760(void), func_0099C730(s32 message);
extern void *func_008CACC0(void);
extern void func_008CA300(void *indicator, s32 show),
    func_008CA390(void *indicator, s32 index, s32 active), func_008CA400(void *indicator, f32 scale),
    func_008CA490(void *indicator, CompetitionTeamCursorBounds *bounds),
    func_002EC160(CardSelectionGrid *list, s32 show), func_001D7D60(void *panel, s32 show);

static inline void setConventionHints(ConventionTeamSelect *screen)
{
    CompetitionButtonHint hints[3] = COMPETITION_TEAM_BUTTON_HINTS;
    if (screen) {
        func_00D0C540();
        func_00D0C7B0(hints, 3);
    }
}

static inline void loadConventionTeamWidgets(ConventionTeamSelect *screen)
{
    CompetitionTeamCursorBounds bounds;
    f32 scale;
    if (screen) {
        screen->resource = func_001D5A10(0x103AB);
        func_009AC480(screen);
        func_009AC300(screen);
        screen->listIndicator = func_008CACC0();
        func_001D7A20(screen->listPanel, &bounds, 3);
        scale = func_001D79A0(screen->listPanel, 3);
        func_008CA490(screen->listIndicator, &bounds);
        func_008CA400(screen->listIndicator, scale);
        func_008CA390(screen->listIndicator, 0, 1);
        func_008CA300(screen->listIndicator, 1);
        func_009AC1A0(screen);
    }
}

static inline void showConventionTeamWidgets(ConventionTeamSelect *screen, s32 show)
{
    s32 i;
    if (screen) {
        func_002EC160(screen->list, show);
        func_008CA300(screen->listIndicator, show);
        func_001D7D60(screen->selectionPanel, show);
        func_001D7D60(screen->listPanel, show);
        func_002E3210(screen->teamEmblem, show);
        for (i = 0; i < CONVENTION_TEAM_SLOTS; i++)
            func_002E3210(screen->emblems[i], show);
    }
}

s32 func_009ABD80(u32 player, s32 member)
{
    s32 i;
    ConventionTeamSelect *screen = D_00A7DBB0[0] = func_009AC630(player, member);
    if (screen) {
        func_0099C760();
        func_0099C730(0x01FD001B);
    }
    setConventionHints(screen);
    loadConventionTeamWidgets(screen);
    showConventionTeamWidgets(screen, 1);
    func_0099B470(screen->listLabels[0], D_009FEFC0[0], D_00A02978);
    func_0099B470(screen->listLabels[1], D_009FEFC0[1], D_00A02978);
    func_002E3210(screen->teamEmblem, 0);
    for (i = 0; i < CONVENTION_TEAM_SLOTS; i++)
        func_002E3210(screen->emblems[i], 0);
    func_009ABFA0(screen);
    return 0;
}
