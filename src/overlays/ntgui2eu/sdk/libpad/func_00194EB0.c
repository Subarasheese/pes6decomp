/* compiler: ee-gcc-2.9 */
#include "pes6/pad_snapshot.h"

extern PadSlot D_011FD510[][4];
extern void func_00194978(s32 port, s32 slot, PadInfo *info);

s32 func_00194EB0(s32 port, s32 slot, s32 combination, s32 term) {
    PadInfo info;

    if (!D_011FD510[port][slot].open)
        return 0;
    func_00194978(port, slot, &info);
    if (info.ready != 1)
        return 0;
    if (info.mode < 2)
        return 0;
    if (combination == -1)
        return info.combinationCount;
    if (combination >= info.combinationCount)
        return 0;
    switch (term) {
    case -1:
        return info.actuatorInfo.combinations.entries[combination][0];
    case 0:
        return info.actuatorInfo.combinations.entries[combination][1];
    case 1:
        return info.actuatorInfo.combinations.entries[combination][2];
    case 2:
        return info.actuatorInfo.combinations.entries[combination][3];
    }
    return 0;
}
