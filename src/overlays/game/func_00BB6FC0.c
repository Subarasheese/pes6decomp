/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_00BB6FC0(f32 *arg0) {
    f32 v;

    v = arg0[0];
    if (v > 13465.0f) {
        arg0[0] = 13465.0f;
    } else if (v < -13465.0f) {
        arg0[0] = -13465.0f;
    }
    v = arg0[2];
    if (v > 8729.0f) {
        arg0[2] = 8729.0f;
    } else if (v < -8729.0f) {
        arg0[2] = -8729.0f;
    }
    v = arg0[1];
    if (v > -500.0f) {
        arg0[1] = -500.0f;
    } else if (v < -1000.0f) {
        arg0[1] = -1000.0f;
    }
}
