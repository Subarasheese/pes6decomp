/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct { u8 reserved00[0x44]; void *cursor; } TrainingRosterCursor;
extern TrainingRosterCursor *D_003EA6C0;
extern s8 D_003AE983[];
extern const s32 D_0092DAB8[];
extern s32 func_002DCA30(void);
extern void func_002DF730(void *cursor, s32 state);

void func_008FAB10(s32 option)
{
    if (!func_002DCA30() || D_003AE983[0] != 1)
        func_002DF730(D_003EA6C0->cursor, D_0092DAB8[option]);
}
