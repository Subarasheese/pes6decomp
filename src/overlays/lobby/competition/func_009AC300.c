/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

extern void *func_002E3460(s32 mode, CompetitionTeamCursorBounds *bounds, s32 a, s32 b);
extern void func_002E3260(void *emblem, f32 scale), func_002E3660(void *badge, s32 active);

const char D_00A02978[] = " ";

void func_009AC300(ConventionTeamSelect *screen)
{
    s32 anchors[3] = {6, 7, 8};
    CompetitionTeamCursorBounds bounds;
    WidgetColor color;
    s32 i;
    screen->selectionPanel = func_0099AF50(screen->resource, 2, 1);
    for (i = 0; i < 9; i++)
        screen->labels[i] = func_0099B690(screen->selectionPanel, D_009FEFD0[i], D_00A02978);
    func_0020E310(4, &color);
    func_001DF460(screen->labels[CONVENTION_CONFIRM_LABEL]->handle, &color);
    func_0099B470(screen->labels[CONVENTION_TOTAL_LABEL], D_009FEFD0[CONVENTION_TOTAL_LABEL], 0,
                  func_0093D710());
    for (i = 0; i < CONVENTION_TEAM_SLOTS; i++) {
        f32 scale;
        func_001D7A20(screen->selectionPanel, &bounds, anchors[i]);
        scale = func_001D79A0(screen->selectionPanel, anchors[i]);
        screen->emblems[i] = func_002E3460(1, &bounds, 1, 1);
        func_002E3260(screen->emblems[i], scale);
        func_002E3660(func_002E3370(screen->emblems[i], 0), 1);
        func_002E3210(screen->emblems[i], 0);
    }
}
