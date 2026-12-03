/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern void *func_001C48E8(void *, s32, u32);
extern void func_00B934A0(void);

void func_00B93450(void)
{
    func_001C48E8(&D_00CDFF60, 0, sizeof(D_00CDFF60));
    func_00B934A0();
}
