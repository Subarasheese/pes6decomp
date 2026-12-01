/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    void *control;
    s32 reserved04, count;
} ConnectSelection;

extern void func_002F4CE0(void *control, s32 value);

void func_00AECD30(ConnectSelection *selection, s32 value) {
    if (selection != 0 && value < selection->count)
        func_002F4CE0(selection->control, value);
}
