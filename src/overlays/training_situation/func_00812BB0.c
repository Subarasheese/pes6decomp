/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x128];
    s32 value128;
} TrainingSituation;
extern u32 func_00CF93F0(void);
extern s32 func_002630B0(void);

void func_00812BB0(s32 value) {
    if (func_002630B0()) {
        TrainingSituation *state = (TrainingSituation *)func_00CF93F0();
        state->value128 = value;
    }
}
