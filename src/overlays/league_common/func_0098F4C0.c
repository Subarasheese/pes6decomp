/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"
#include "pes6/league_transfer_save.h"
extern void func_0098F220(void), func_0095FE70(void), func_0098EAD0(void), func_0098E9A0(void),
    func_009766F0(void);
#include "pes6/competition_results.h"
extern s32 func_00210DF0(void);
void func_0098F4C0(void) {
    LeagueSchedule *schedule = func_00229460();
    void *header = Pes6SaveData_GetHeaderBlock();
    s32 i;
    if (!schedule)
        return;
    if (!header)
        return;
    func_0098F220();
    func_0095FE70();
    func_0098EAD0();
    {
        s32 j;
        s32 stage;
        u8 slot;
        LeagueSchedule *draw;
        draw = func_00229460();
        if (draw) {
            stage = 0;
            slot = 0;
            for (; stage < draw->stageCount; ++stage) {
                for (j = 0; j < draw->stages[stage].teams; ++j) {
                    draw->stageSlots[slot] = slot;
                    func_00233E80(draw->results, slot, 0, 1);
                    ++slot;
                }
            }
        }
    }
    selectFirstQualifiedStage();
    func_0098E9A0();
    D_003E77B0->roundPending = 0;
    D_003E77B0->flags &= ~(1U << 25);
    D_003E77B0->flags &= ~(1U << 22);
    D_003E77B0->flags &= ~(1U << 23);
    D_003E77B0->flags &= ~(1U << 24);
    switch (D_003E7B0C->mode) {
    case 0: {
        u32 flags = D_003E77B0->flags;
        if (!(flags & 0x40000ULL)) {
            if (!(flags & 0x80ULL))
                func_009766F0();
        } else if (func_00210DF0() == 1) {
            for (i = 0; i < LEAGUE_SCHEDULE_STAGES; ++i)
                schedule->stages[i].controlledAppearances = 0;
        }
    } break;
    case 4:
    case 1:
        D_003E7B0C->stage = 0;
        break;
    case 3:
        break;
    }
}
