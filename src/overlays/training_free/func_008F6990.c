/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_options.h"

extern void *Pes6OptionData_GetBlock304(void);
extern s32 func_003710E0(s32 option), func_00371130(void);
extern void func_00262630(u8 setting), func_002627E0(s32 setting), func_002627A0(s32 setting);
extern void func_00262760(s32 setting), func_002626A0(u16 setting), func_00262660(s32 setting);
extern void func_008F6C60(void);
extern s32 SD_call(s32 sound);

s32 func_008F6990(s32 unused0, s32 unused1, s32 choice)
{
    Pes6OptionData_GetBlock304();
    func_003710E0(D_003AE9D0[0]->option);
    func_00262630((u8)func_00371130());
    func_002627E0(D_003AE9D0[0]->setting30);
    func_002627A0(D_003AE9D0[0]->setting34);
    func_00262760(D_003AE9D0[0]->setting38);
    func_002626A0(D_003AE9D0[0]->setting3c);
    func_00262660(D_003AE9D0[0]->setting40);
    func_008F6C60();
    SD_call(0x84028400);
    func_00C99AD0(D_003AE9D0[0]->transition, choice);
    D_003AE9D0[0]->transition->phase = 0;
    return 2;
}
