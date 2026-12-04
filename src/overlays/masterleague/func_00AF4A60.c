/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_player_growth.h"
#include "pes6/saved_player_record.h"
extern const Pes6EditPlayerParams *func_00970770(u16 player);

static inline u8 developmentStartAge(u16 player) {
    const Pes6EditPlayerParams *initial;
    if (player >= 0x11f5 && player < 0x12a6)
        return 17;
    initial = func_00970770(player);
    if (!initial)
        return 0;
    return initial->age + 15;
}
static inline s32 reducedNegativeChange(u8 field) {
    switch (field) {
    case 2:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        return 1;
    default:
        return 0;
    }
}
s32 func_00AF4A60(u16 player, u32 age, u8 field) {
    const Pes6EditPlayerParams *params = func_00970870(player);
    SavedPlayerRecord *record = func_00223E00(player);
    u8 originalAge, curve;
    u32 period;
    s16 difference;
    if (!params)
        return 0;
    if (!record)
        return 0;
    originalAge = developmentStartAge(player);
    if (age < 17) {
        if (age < (u8)originalAge)
            return 0;
        period = age - originalAge;
    } else {
        const SavedPlayerStatus *status = (const SavedPlayerStatus *)&record->flags06;
        period = age - 17;
        if (status->useStandardGrowthAge != 1 && originalAge < 17)
            period += 17 - originalAge;
    }
    curve = params->field_22 - 1;
    /* Retail checks the curve range after the one-based index wraps to a byte. */
    if ((s32)(u8)curve >= 256)
        curve = 0;
    difference = D_00B798E0[curve][period];
    if (difference < 0 && reducedNegativeChange(field) == 1)
        return (s32)(0.25f * (f32)difference);
    return difference;
}
