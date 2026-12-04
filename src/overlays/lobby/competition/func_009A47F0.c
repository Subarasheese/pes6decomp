/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_display.h"

typedef struct {
    f32 value00, value04, rowHeight, value0c;
} CompetitionListLayout;
extern s32 func_002DB8F0(void *list);
extern f32 func_002DB790(void *list);
extern void func_002DB750(void *list, CompetitionListLayout *layout),
    func_001D7BE0(void *widget, CompetitionTeamCursorBounds *position),
    func_001D7CE0(void *widget, CompetitionTeamCursorBounds *position);

void func_009A47F0(void *list, CompetitionTeamScreen *screen)
{
    CompetitionListLayout layout;
    CompetitionTeamCursorBounds position, anchor;
    s32 i;
    func_002DB830(list);
    func_002DB750(list, &layout);
    if (func_002DB8F0(list)) {
        func_009A3EB0(screen, 8);
    } else {
        func_001D7BE0(screen->rows[0].widget, &position);
        position.y = func_002DB790(list) - layout.rowHeight;
        for (i = 0; i < 8; i++) {
            func_001D7CE0(screen->rows[i].widget, &position);
            func_001D7A20(screen->rows[i].widget, &anchor, 7);
            func_0099D460(screen->rows[i].icon, &anchor);
            position.y += layout.rowHeight;
        }
    }
}
