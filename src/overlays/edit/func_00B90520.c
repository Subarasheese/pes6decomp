/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_002DF730(void *widget, s32 mode);

const s32 D_00CC0000[3] = {
    0x0, 0x1, 0x2
};

void func_00B90520(void *widget, s32 index)
{
    func_002DF730(widget, D_00CC0000[index]);
}
