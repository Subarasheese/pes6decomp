/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_kit_resource.h"

void func_002CE550(s32 team, s32 *options) {
    s32 handle = teamKitResourceHandle(team);
    if (handle)
        func_001E7370(handle, options);
}
