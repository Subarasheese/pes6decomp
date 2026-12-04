/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern void *func_0096DB90(s32 size), *func_001C48E8(void *dest, s32 value, u32 length);
extern u16 func_00B20EE0(void);
extern void func_001D5F80(s32 id);
void func_00B687B0(void) {
    MasterTeamGrid *page;
    u16 team;
    if (D_003EAEE4 == 0) {
        if (D_003EAEE4 == 0) {
            page = func_0096DB90(sizeof(*page));
            D_003EAEE4 = page;
            func_001C48E8(page, 0, sizeof(*page));
        }
        page = D_003EAEE4;
        if (page != 0) {
            page->result = 0;
            team = func_00B20EE0();
            page->selection = (s8)((s32)(u8)func_00B683B0(team) % MASTER_GRID_CELLS);
            page->group = (u8)func_00B68260(team);
        }
        func_001D5F80(0x1033d);
        func_001D5F80(0x10337);
    }
}
