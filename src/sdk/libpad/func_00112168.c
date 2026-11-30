/* compiler: ee-gcc-2.9 */
#include "pes6/pad_snapshot.h"

/* Cross-match: vetusmagnus/rac3-uya-decomp at fc118a0b7442665a2b181055dc352ce5d117c41b.
 * src/boot_elf/core/12A948.c, func_0012F608.
 * See config/cross_project_matches.json for per-image address mappings. */
extern PadSlot D_003F3250[][4];
extern void func_00111D48(s32, s32, void *);

s32 func_00112168(s32 port, s32 slot, s32 actno, s32 term) {
    PadInfo info;

    if (D_003F3250[port][slot].open == 0) {
        return 0;
    }
    func_00111D48(port, slot, &info);
    if (info.ready != 1) {
        return 0;
    }
    if (info.mode < 2) {
        return 0;
    }
    if (actno >= info.actuatorCount) {
        return 0;
    }
    if (actno == -1) {
        return info.actuatorCount;
    }
    switch (term) {
    case 1:
        return info.actuatorInfo.actuators[actno][0];
    case 2:
        return info.actuatorInfo.actuators[actno][1];
    case 3:
        return info.actuatorInfo.actuators[actno][2];
    case 4:
        return info.actuatorInfo.actuators[actno][3];
    }
    return 0;
}
