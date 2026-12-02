/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/free_training_options.h"

typedef struct {
    s16 current, selected;
    u8 reserved04[0x94 - 4];
    s32 port;
    TrainingSelectionTransition *transition;
} ResultSelectionPage;

extern ResultSelectionPage *D_00923FC8;
extern char D_00921D44[];
extern s8 D_00591DB6[];

void func_0090BC30(void)
{
    if (D_00923FC8->transition->phase == 0)
        *(s32 *)D_00921D44 = 8;
    func_00C99A90(D_00923FC8->transition);
    D_00591DB6[0] = D_00923FC8->port;
    D_00923FC8->transition = 0;
}
