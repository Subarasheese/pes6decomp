/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/league_save_phase.h"

typedef struct {
    u8 reserved[0x24];
    u8 : 6;
    u8 pending : 1;
    u8 : 1;
} LeagueTransferScreenFlags;
extern LeagueTransferScreenFlags *D_003E77B0;
extern s32 Pes6File_AllChannelsIdle(void), func_00210DF0(void), func_0093D780(void);
extern u8 func_00225820(void);
extern void func_00B49880(void), func_00B49830(void), func_00B49770(void);
extern s32 func_00B04E90(void), func_00B497D0(void);

s32 func_00962520(void) {
    s32 nextScene;
    u32 phase;
    u8 slot;

    nextScene = -1;
    slot = (u8)func_00225820();
    phase = ((const LeagueSaveHeader *)Pes6SaveData_Current)->phase;
    switch (phase) {
    case 0:
        D_003E77B0->pending = 0;
        if (func_00210DF0() == 2) {
            SavedTeam *team = func_002260F0(slot);
            if (team)
                team->transferFunds -= func_00B04E90();
            func_00B49880();
        }
        func_0094C790(1);
        break;
    case 1:
        if (Pes6File_AllChannelsIdle() != 0) {
            if (func_00210DF0() == 2) {
                func_00B49830();
            }
            func_0094C790(2);
        }
        break;
    case 2:
        if (func_0093D780() != 0) {
            func_0094C790(3);
        }
        break;
    case 3:
        if (func_00210DF0() == 2) {
            if (func_00B497D0() == 1) {
                func_0094C790(4);
            }
        } else {
            func_0094C790(4);
        }
        break;
    case 4:
        func_0094C790(5);
        break;
    case 5:
        if (func_00210DF0() == 2) {
            func_00B49770();
        }
        nextScene = 0x24;
        break;
    }
    if (nextScene != -1) {
        func_0094C790(0);
    }
    return nextScene;
}
