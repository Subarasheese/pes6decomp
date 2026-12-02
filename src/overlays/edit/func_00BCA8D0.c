/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/heading_motion.h"

extern void func_00209830(HeadingMotion *playback), func_00207BE0(HeadingMotion *playback);
extern void func_00BCAFC0(HeadingMotion *playback), func_00BCB090(HeadingMotion *playback);
extern void func_00BCB250(HeadingMotion *playback), func_00BCB970(HeadingMotion *playback, s32 mode);
extern u8 D_00CBA8B1[], D_00CE5355[], D_00CE5354[];
extern s32 D_00CE5358[];

void func_00BCA8D0(HeadingMotion *playback) {
    func_00209830(playback);
    if (D_00CBA8B1[0]) {
        func_00BCB090(playback);
        return;
    }
    if (D_00CE5355[0] | D_00CE5354[0]) {
        func_00BCAFC0(playback);
    } else {
        if (playback->clip != 0x602)
            func_00207BE0(playback);
        func_00BCB970(playback, D_00CE5358[0]);
        func_00BCB250(playback);
        return;
    }
}
