/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    s32 selection;
    s32 reserved24;
    s32 count;
} TrainingCursor;

extern TrainingCursor *D_003AE9D0;
extern void func_008F6C60(void);
extern s32 SD_call(u32 sound);

s32 func_008F6860(s32 page, s32 command, s32 group, s32 event) {
    s32 count = D_003AE9D0->count;
    if (count > 1) {
        D_003AE9D0->selection = (D_003AE9D0->selection - 1 + count) % count;
        func_008F6C60();
        SD_call(0x8400F802);
    }
    return 0;
}
