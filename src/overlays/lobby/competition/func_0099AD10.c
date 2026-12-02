/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_calendar.h"

extern void *func_001C48E8(void *out, s32 fill, u32 size);
extern s32 sprintf(char *out, const char *format, ...);
extern const char D_00A024E8[], D_00A024F8[], D_00A02500[];

s32 func_0099AD10(char *dateText, char *dayText, char *monthText, s32 month, s32 day)
{
    if (month < 0 || month >= 13)
        return 0;
    if (day < 0 || day >= 32)
        return 0;
    if (dateText) {
        func_001C48E8(dateText, 0, 7);
        sprintf(dateText, D_00A024E8, day, month);
    }
    if (dayText && monthText) {
        func_001C48E8(dayText, 0, 4);
        func_001C48E8(monthText, 0, 4);
        sprintf(dayText, D_00A024F8, day);
        sprintf(monthText, D_00A02500, month);
    }
    return 1;
}
