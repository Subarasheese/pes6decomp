/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_scene_settings.h"

extern void func_00C72290(s32 side, s32 value);

void func_00C8A6E0(void) {
    func_00C72290(0, 0);
    func_00C72290(1, 0);
    applyMatchSceneSettings();
}
