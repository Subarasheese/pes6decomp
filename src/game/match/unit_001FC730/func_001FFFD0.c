/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_view.h"

void func_001FFFD0(void) {
    MatchCameraView view;
    readStoredView(&view);
    func_001FDF00(&view);
    writeStoredView(&view);
}
