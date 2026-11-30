/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_002EC160(s32, s32);
extern void func_001D7D60(void *widget, s8 enabled);
extern void func_00CE3BF0(s32 *list);
extern u8 *D_003E7E1C;
extern void **D_00CFFC28[];
extern s32 D_00CFFC30[];
extern void *D_00CFFCF4[], *D_00CFFCF8[];
extern s32 D_00CFFCFC[];

void func_00CEABD0(void)
{
    s32 i;
    void **widget = *D_00CFFC28;

    func_002EC160(*D_00CFFCFC, 0);
    for (i = 0; i < *D_00CFFC30; i++, widget++)
        func_001D7D60(*widget, 0);
    func_001D7D60(*D_00CFFCF4, 0);
    func_001D7D60(*D_00CFFCF8, 0);
    func_00CE3BF0((s32 *)(D_003E7E1C + 8));
}
