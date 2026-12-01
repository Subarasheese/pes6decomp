/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void *D_00CCCE4C[];
extern void func_001EE4F0(void *widget, u8 *value);

u8 func_00C89600(s32 index) {
    u8 value = 0;
    func_001EE4F0(D_00CCCE4C[index], &value);
    return value;
}
