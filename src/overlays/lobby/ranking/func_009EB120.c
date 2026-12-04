/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/lobby_calendar.h"
#include "pes6/lobby_ranking_format.h"

extern const char D_00A03440[];

char *func_009EB120(char *out, const char *format, s32 dates)
{
    char firstDate[8], secondDate[8];
    const char *first = firstDate, *second = secondDate;
    if (!dates) {
        first = D_00A03440;
        second = D_00A03440;
    } else {
        func_0099AD10(firstDate, 0, 0, (u8)(dates >> 24), (u8)(dates >> 16));
        func_0099AD10(secondDate, 0, 0, (u8)(dates >> 8), (u8)dates);
    }
    sprintf(out, format, first, second);
    return out;
}
