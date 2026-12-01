/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_position.h"

typedef struct {
    s16 x;
    s16 y;
} ChallengeMarkerCoordinate;

extern ChallengeMarkerCoordinate D_005A2138[];

void func_00803750(ChallengePoint *out, u32 period, s32 index) {
    ChallengePoint point;

    if ((u8)index == 0) {
        point.x = -12184.0f;
        point.y = 0.0f;
    } else {
        point.x = (f32)D_005A2138[(u8)index].x;
        point.y = (f32)D_005A2138[(u8)index].y;
    }

    *out = point;
}
