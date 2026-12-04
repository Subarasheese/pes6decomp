/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

extern const char D_005FCB90[];
const char D_005FCBB0[] __attribute__((aligned(8))) = "IfcUsrName";
const char D_005FCBC0[] __attribute__((aligned(8))) = "DevName";
const char D_005FCBC8[] __attribute__((aligned(8))) = "EnvFileName";
const char D_005FCBD8[] __attribute__((aligned(8))) = "EditIfcName";
const char D_005FCBE8[] __attribute__((aligned(8))) = "SaveDevice";
const char D_005FCBF8[] __attribute__((aligned(8))) = "DevFileExist";
const char D_005FCC08[] __attribute__((aligned(8))) = "IfcFileExist";
const char D_005FCC18[] __attribute__((aligned(8))) = "ListIndex";
const char D_005FCC28[] __attribute__((aligned(8))) = "HwAddr";
const char D_005FCC30[] __attribute__((aligned(8))) = "DhcpHostName";
const char D_005FCC40[] __attribute__((aligned(8))) = "NoEnvFile";
const char D_005FCC50[] __attribute__((aligned(8))) = "ToneMsgOff";

extern void func_00154510(void), func_0014F828(s32 selection);
extern s32 func_00136FD8(s32 screen, s32 state);

void func_0014FAA0(void *event, s64 value)
{
    s32 selection = (s32)value;
    func_001540B0(D_005FCBB0);
    func_001540B0(D_005FCBC0);
    func_001540B0(D_005FCBC8);
    func_001540B0(D_005FCBD8);
    func_001540B0(D_005FCB90);
    func_001540B0(D_005FCBE8);
    func_001540B0(D_005FCBF8);
    func_001540B0(D_005FCC08);
    func_001540B0(D_005FCC18);
    func_001540B0(D_005FCC28);
    func_001540B0(D_005FCC30);
    func_001540B0(D_005FCC40);
    func_001540B0(D_005FCC50);
    func_00153FD0(D_005FCB90, selection);
    func_00154510();
    func_0014F828(selection);
    func_00136FD8(0, 1);
}
