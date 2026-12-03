/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

extern NtguiDisplayAttributes D_011FAFC0[];
extern void func_0018EC90(void *attributes, s32 base, s16 format, s16 width, s16 height);

void func_0018F0A0(s32 index)
{
    D_011FC830[index].attributes = &D_011FAFC0[index];
    func_0018EC90(D_011FC830[index].attributes, D_011FC830[index].frameBase, D_011FC830[index].primaryFormat,
                  D_011FC830[index].width, D_011FC830[index].height);
    D_005C8D68.primaryFormat = D_011FC830[index].primaryFormat;
    D_005C8D68.secondaryFormat = D_011FC830[index].secondaryFormat;
    D_005C8D68.setting = D_011FC830[index].setting;
    D_005C8D68.width = D_011FC830[index].width;
    D_005C8D68.height = D_011FC830[index].height;
}
