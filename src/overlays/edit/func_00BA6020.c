/* compiler: mwcc-3.0.1b210-sdata4 */
#include "types.h"

typedef struct {
    u8 phase, previousPhase;
    u8 reserved[2];
    s32 hint;
} EditHintController;

extern EditHintController D_00CE41A8;
extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern s32 func_001B9DF0(void);
extern void func_00BA6220(void);
extern void func_00BA61C0(void);
extern void func_00BA6160(void);
extern void func_00BA6120(void);
extern void func_00BA60E0(void);

static void (*const editHintHandlers[])(void) = {
    func_00BA6220, func_00BA61C0, func_00BA6160, func_00BA6120, func_00BA60E0
};

s32 func_00BA6020(s32 hint)
{
    EditHintController *screen = &D_00CE41A8;
    s32 finished = 0;

    switch (screen->phase) {
    case 0:
        func_001C48E8(screen, 0, sizeof(D_00CE41A8));
        screen->hint = hint;
        editHintHandlers[hint]();
        screen->previousPhase = screen->phase;
        screen->phase = 1;
        break;
    case 1:
        if (!func_001B9DF0()) {
            screen->previousPhase = screen->phase;
            screen->phase = 0;
            finished = 1;
        }
        break;
    }
    return finished;
}
