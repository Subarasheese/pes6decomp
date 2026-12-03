/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_view.h"

void func_00200080(void) {
    MatchPosition temp;
    MatchCameraView view;
    func_001A55C0(&temp);
    copyPosition(&view.eye, &temp);
    func_001A54F0(&temp);
    copyPosition(&view.target, &temp);
    func_001FDF00(&view);
    copyPosition(&temp, &view.eye);
    func_001A5620(&temp);
    copyPosition(&temp, &view.target);
    func_001A5550(&temp);
}
