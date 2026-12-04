/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_rows.h"

#include "pes6/club_roster.h"
#include "pes6/training_card_selection.h"

extern s32 func_002631D0(void);
extern u8 *Pes6Team_GetPlayerParams(s32 team, s32 slot, s32 kind);

enum { TRAINING_SAVED_PARAMS_OFFSET = 0x1a8 };

static inline u8 *savedTrainingPlayerParams(Pes6MatchTeamData *team, u8 slot)
{
    if (slot > CLUB_SLOTS)
        return 0;
    /* Slot 32 reaches the saved team's ID storage after the player records. */
    return (u8 *)team + slot * sizeof(Pes6PlayerRecord) + TRAINING_SAVED_PARAMS_OFFSET;
}

u8 *func_00CE5A50(void)
{
    s32 row = D_00CFF4EC[0];
    s32 team;
    if (row >= TRAINING_ROW_LIMIT || row < 0)
        return 0;
    team = func_00CEAD10();
    if (func_002631D0() == 7) {
        s32 slot = trainingRowId(D_00CFF4EC[0]);
        func_00237530(SAVED_FIRST);
        return savedTrainingPlayerParams(func_00237530(SAVED_FIRST), (u8)slot);
    } else {
        return Pes6Team_GetPlayerParams((u16)team, (u8)trainingRowId(D_00CFF4EC[0]), 0);
    }
}
