/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_setup_resources.h"

extern void *func_00819E60(void *resource), *func_0081A520(void *resource);
extern void *func_0081BFB0(void *resource, void *storage), *func_0081C780(void *resource);
extern void *D_008A3CE0[], *D_008A3CE8[], *D_008A3CF0[], *D_008A3CF8[];
extern s32 D_008A3D08[], D_008A3D18[], D_008A3D28[], D_008A3D30[];
extern s8 D_008A3D20[];
extern u8 D_008A3D40[];

s32 func_0081CFD0(void)
{
    void *handle;
    void *first;
    void *second;
    void *third;
    if (Pes6File_AllChannelsIdle() == 1) {
        first = func_001D5A10(0x103d8);
        second = func_001D5A10(0x103d1);
        third = func_001D5A10(0x103c8);
        handle = func_00819E60(first);
        D_008A3CE0[0] = handle;
        if (handle == 0) {
            D_008A3D08[0] = 0;
            return 1;
        }
        handle = func_0081BFB0(second, D_008A3D40);
        D_008A3CF0[0] = handle;
        if (handle == 0) {
            D_008A3D08[0] = 0;
            return 1;
        }
        handle = func_0081A520(first);
        D_008A3CE8[0] = handle;
        if (handle == 0) {
            D_008A3D08[0] = 0;
            return 1;
        }
        handle = func_0081C780(third);
        D_008A3CF8[0] = handle;
        if (handle == 0) {
            D_008A3D08[0] = 0;
            return 1;
        }
        D_008A3D18[0] = 1;
        D_008A3D08[0] = 1;
        D_008A3D20[0] = 0;
        D_008A3D28[0] = 0;
        D_008A3D30[0] = 0;
        return 1;
    }
    return 0;
}
