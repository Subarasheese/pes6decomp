/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_setup_resources.h"

extern void func_00971780(void), func_00971770(void), func_009717C0(s32 stage);
extern s32 func_00971920(void), func_00969B90(void);
extern void func_009B7510(void), func_009B40A0(s32 mode), func_009B1A60(s32 mode);
extern void func_00976E50(s32 selection);
extern void func_009E84C0(void *dialog), func_009E84E0(void *dialog);
extern s32 func_009E8540(void *dialog);
extern void *D_00A68D40[];

s32 func_00976FB0(s32 selection)
{
    s32 complete = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0:
        func_009B7510();
        func_009B40A0(0);
        func_009B1A60(0);
        func_009717C0(1);
        break;
    case 1:
        if (Pes6File_AllChannelsIdle())
            func_009717C0(2);
        break;
    case 2:
        func_00976E50(selection);
        break;
    case 3:
    {
        void *dialog = D_00A68D40[0];
        if (func_00969B90())
            func_009E84C0(dialog);
        if (func_009E8540(dialog))
            func_009717C0(4);
        break;
    }
    case 4:
        if (!D_00A68D40[0]) {
            complete = 1;
        } else {
            func_009E84E0(D_00A68D40[0]);
            complete = 1;
            D_00A68D40[0] = 0;
        }
        break;
    default:
        break;
    }
    func_00971770();
    return complete;
}
