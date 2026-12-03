/* compiler: mwcc-3.0.1b210 */
#include "pes6/loading_request.h"
#include "pes6/match_setup_resources.h"
#include "pes6/netlib_menu_stage.h"

extern void func_00842B70(s32 depth);

static inline void releaseMenuModules(void) {
    if (func_001FC7D0(Pes6Module_GetRegion(0x15)) == 0x15)
        func_001FC780(Pes6Module_GetRegion(0x15));
    if (func_001FC7D0(Pes6Module_GetRegion(0x1A)) == 0x1A)
        func_001FC780(Pes6Module_GetRegion(0x1A));
    func_001FC780(Pes6Module_GetRegion(0x11));
}

s32 func_00816700(s32 depth) {
    s32 child = depth + 1;
    switch (func_00309440(child & 0xFF)) {
    default:
        break;
    case 0:
        func_001BE5B0(0);
        if (func_001FC7D0(Pes6Module_GetRegion(0x15)) != 0x15 ||
            !Pes6MemRegion_IsResident(Pes6Module_GetRegion(0x15))) {
            func_001FC780(Pes6Module_GetRegion(0x15));
            Pes6Module_Load(0x15);
        }
        advanceNetlibMenuStage(child);
        break;
    case 1:
        if (Pes6File_AllChannelsIdle())
            advanceNetlibMenuStage(child);
        break;
    case 2:
        func_00842B70(child);
        break;
    case 3:
        releaseMenuModules();
        func_00309460(depth, 4);
        break;
    case 4:
        releaseMenuModules();
        func_00309460(depth, 10);
        break;
    }
    return 0;
}
