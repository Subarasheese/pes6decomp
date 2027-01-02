/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/ball.h"

float fabsf(float);

s32 func_00341880(s32 count, s32 step) {
    s32 i = 0;
    Pes6Ball *ball;

    if (count > 0) {
        ball = Pes6Ball_Current;
        do {
            if (fabsf(ball->trajectoryX[i]) > 13465.0f &&
                fabsf(ball->trajectoryZ[i]) < 963.0f &&
                ball->trajectoryY[i] > -648.0f) {
                return 1;
            }
            i += step;
        } while (i < count);
    }
    return 0;
}
