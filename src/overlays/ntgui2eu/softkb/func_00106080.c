/* compiler: ee-gcc-2.96-Os-G0 */
#include "types.h"

typedef struct {
    u32 reserved00;
    u32 field04;
    u32 field08;
    u32 reserved0C[4];
    u32 field1C;
} SoftKeyboardService;

extern SoftKeyboardService D_011B1A40;

void func_00106080(void)
{
    SoftKeyboardService *service = &D_011B1A40;

    service->field04 = 0;
    service->field08 = 0;
    service->field1C = 0;
}
