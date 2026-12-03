/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_entries.h"
#include "pes6/league_player_index.h"

typedef struct {
    u8 reserved00[0xa];
    s16 selection;
} MasterTeamSelection;

extern MasterTeamSelection *func_00994750(void);
extern s32 func_00AFE370(u16 id);
extern void func_00B1A210(u16 id);

void func_00B187B0(void)
{
    s32 index;
    u16 id;
    MasterTeamEntries *save;
    MasterTeamSelection *selection;

    save = Pes6SaveData_GetBlockE970();
    if (save) {
        index = 0;
        do {
            id = save->ids[index];
            if (func_0096F7D0(id) == 1 || !func_00AFE370(id))
                func_00B1A210(id);
            else
                ++index;
        } while (index < 32);
        selection = func_00994750();
        if (selection)
            selection->selection = 0;
    }
}
