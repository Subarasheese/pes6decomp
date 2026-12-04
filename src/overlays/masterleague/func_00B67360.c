/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern u8 func_00229A70(void);
extern const char *func_00220EF0(s32 competition, s32 form), *func_001F08B0(s32 key);
extern void func_00971D00(void *widget, s32 field, ...);
extern s32 sprintf(char *out, const char *format, ...);
static const char space[] = " ";
static const char divisionFormat[] = "%s  %s";

void func_00B67360(void) {
    MasterTeamGrid *page = func_00B68690();
    char text[128];
    const char *title, *suffix;
    if (page == 0)
        return;
    switch (page->group) {
    case 0:
        title = func_00220EF0(7, 1);
        suffix = func_001F08B0(0x190065);
        break;
    case 1:
        title = func_00220EF0(8, 1);
        suffix = func_001F08B0(0x190065);
        break;
    case 2:
        title = func_00220EF0(9, 1);
        suffix = func_001F08B0(0x190065);
        break;
    case 3:
        title = func_00220EF0(10, 1);
        suffix = func_001F08B0(0x190065);
        break;
    case 4: /* Season setup stores the home division as a group from zero through three. */
        switch (func_00229A70()) {
        case 3:
            title = func_00220EF0(10, 1);
            break;
        case 2:
            title = func_00220EF0(9, 1);
            break;
        case 0:
            title = func_00220EF0(7, 1);
            break;
        case 1:
            title = func_00220EF0(8, 1);
            break;
        }
        suffix = func_001F08B0(0x190067);
        break;
    default:
        title = func_001F08B0(0x1900e0);
        suffix = space;
        break;
    }
    sprintf(text, divisionFormat, title, suffix);
    func_00971D00(page->divisionName, 1, text);
}
