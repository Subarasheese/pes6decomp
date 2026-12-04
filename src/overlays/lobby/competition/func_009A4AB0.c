/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_display.h"

extern const char D_00A027C0[];

const char D_00A027C8[8] = "enemy";
extern void *func_0099A390(void *widget, s32 kind, s32 team, s32 id),
    *func_0099D2C0(s32 a, s32 b, void *widget, s32 anchor, s32 flags);
void func_009A4AB0(void *resource, CompetitionTeamRow *rows, s32 count)
{
    CompetitionResultColor color;
    s32 i;
    if (!resource)
        return;
    if (!rows)
        return;
    for (i = 0; i < count; ++i) {
        CompetitionTeamRow *r = &rows[i];
        r->widget = func_0099AF50(resource, 3, 0);
        r->roundText = func_0099B690(r->widget, 1, 0);
        r->resultText = func_0099B690(r->widget, 2, func_001F08B0(0x006c005f));
        color.r = 0x1f;
        color.g = 0x2e;
        color.b = 0x99;
        color.a = 0xff;
        func_0081DDE0(r->resultText, &color);
        func_0099B690(r->widget, 0, D_00A027C0);
        r->first.teamText = func_0099B690(r->widget, 3, func_0099AE70((u16)i));
        r->first.badge = func_0099A390(r->widget, 1, i, 5);
        func_00999C10(r->first.badge, 0);
        r->first.scoreText = func_0099B690(r->widget, 6, i);
        r->second.teamText = func_0099B690(r->widget, 4, func_0099AE70((u16)(i + 1)));
        r->second.badge = func_0099A390(r->widget, 1, i + 1, 6);
        func_00999C10(r->second.badge, 0);
        r->second.scoreText = func_0099B690(r->widget, 7, i + 1);
        r->opponentText = func_0099B690(r->widget, 5, D_00A027C8);
        r->icon = func_0099D2C0(0, 0, r->widget, 7, 0);
        r->emptyWidget = func_0099AF50(resource, 2, 0);
    }
}
