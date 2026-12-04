/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"
#include "pes6/saved_roster.h"

extern u8 func_00229010(u8 selection);
extern const char *func_0095C4A0(u16 team);
extern void func_009737E0(void *label, s32 field, ...);
extern void func_00956D80(void *badge, s32 format, s32 team, s32 flags);

void func_00B67530(u8 selection) {
    u16 team;
    s32 col;
    MasterTeamGrid *page;
    s32 row;
    s32 i;
    page = func_00B68690();
    if (page == 0)
        return;
    col = (s32)selection % MASTER_GRID_COLUMNS;
    row = (u32)selection / MASTER_GRID_COLUMNS;
    if (page->group == MASTER_GRID_LAST_CLUB_GROUP) {
        if (row > 0) {
            row = 0;
            col = 7;
        }
    } else if (page->group == MASTER_GRID_SPECIAL_GROUP) {
        if (col >= specialTeamCount() % MASTER_GRID_COLUMNS)
            col = (specialTeamCount() - 1) % MASTER_GRID_COLUMNS;
        if (row > (specialTeamCount() - 1) / MASTER_GRID_COLUMNS) {
            row = (specialTeamCount() - 1) / MASTER_GRID_COLUMNS;
            col = (specialTeamCount() - 1) % MASTER_GRID_COLUMNS;
        }
    }
    func_00972040(page->cursor, col, row);
    page->selection = col + row * MASTER_GRID_COLUMNS;
    if (page->group != MASTER_GRID_SPECIAL_GROUP) {
        team = func_00225680(func_00229010(
            (u8)(col + (page->group * MASTER_GRID_CELLS + row * MASTER_GRID_COLUMNS))));
    } else {
        switch (page->selection + specialTeamOffset()) {
        case 0:
            team = 0x121;
            break;
        case 4:
        case 1:
            team = 0x11a;
            break;
        case 5:
        case 2:
            team = 0x11b;
            break;
        case 6:
        case 3:
            team = 0x11d;
            break;
        }
    }
    func_009737E0(page->name, 2, func_0095C4A0(team));
    for (i = 0; i < MASTER_GRID_CELLS; ++i) {
        if (page->group < MASTER_GRID_SPECIAL_GROUP) {
            u16 club = i + page->group * MASTER_GRID_CELLS;
            if (club >= MASTER_GRID_CLUBS) {
                func_001EF900(page->badges[i], 0);
            } else {
                func_00956D80(page->badges[i], 4, func_00225680(func_00229010((u8)club)), 0);
                func_001EF900(page->badges[i], 1);
            }
        } else {
            switch (i + specialTeamOffset()) {
            case 0:
                func_00956D80(page->badges[i], 4, 0x121, 0);
                func_001EF900(page->badges[i], 1);
                break;
            case 4:
                if (specialTeamOffset() == 0) {
                    func_001EF900(page->badges[i], 0);
                    break;
                } /* Fall through to the corresponding special-team badge. */
            case 1:
                func_00956D80(page->badges[i], 4, 0x11a, 0);
                func_001EF900(page->badges[i], 1);
                break;
            case 5:
                if (specialTeamOffset() == 0) {
                    func_001EF900(page->badges[i], 0);
                    break;
                } /* Fall through. */
            case 2:
                func_00956D80(page->badges[i], 4, 0x11b, 0);
                func_001EF900(page->badges[i], 1);
                break;
            case 6:
                if (specialTeamOffset() == 0) {
                    func_001EF900(page->badges[i], 0);
                    break;
                } /* Fall through. */
            case 3:
                func_00956D80(page->badges[i], 4, 0x11c, 0);
                func_001EF900(page->badges[i], 1);
                break;
            default:
                func_001EF900(page->badges[i], 0);
                break;
            }
        }
    }
    func_00B67360();
}
