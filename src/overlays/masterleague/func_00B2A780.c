/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_values.h"
#include "pes6/player_ability_fields.h"
extern const u8 D_00B7FD70[9][6];
extern s32 func_00AF52B0(void *params, s32 field);

static inline void sumPositionRatings(const Pes6EditPlayerParams *params, u8 row, u8 *count,
                                      f32 *total) {
    for (*count = 0; *count < 6; ++*count) {
        u8 field = D_00B7FD70[row][(u8)*count];
        if (field == 0xff)
            break;
        *total += (f32)(u32)func_00AF52B0((void *)params, field);
    }
}
u8 func_00B2A780(const Pes6EditPlayerParams *params) {
    s32 field;
    u8 count;
    f32 total = 0.0f;
    switch (params->registeredPosition) {
    case 0:
        sumPositionRatings(params, 0, &count, &total);
        break;
    case 1:
    case 2:
    case 3:
        sumPositionRatings(params, 1, &count, &total);
        break;
    case 4:
    case 6:
        sumPositionRatings(params, 2, &count, &total);
        break;
    case 5:
        sumPositionRatings(params, 3, &count, &total);
        break;
    case 7:
    case 8:
        sumPositionRatings(params, 4, &count, &total);
        break;
    case 9:
        sumPositionRatings(params, 5, &count, &total);
        break;
    case 10:
        sumPositionRatings(params, 6, &count, &total);
        break;
    case 11:
        sumPositionRatings(params, 7, &count, &total);
        break;
    case 12:
        sumPositionRatings(params, 8, &count, &total);
        break;
    default:
        count = 6;
        total = 6.0f;
        break;
    }
    /* Each enabled special ability adds two points to the position total. */
    for (field = 0; field < 23; field = (u8)(field + 1))
        if (func_002283E0((const u8 *)params, field))
            total += 2.0f;
    return (u8)(total / (f32)count + 0.5f);
}
