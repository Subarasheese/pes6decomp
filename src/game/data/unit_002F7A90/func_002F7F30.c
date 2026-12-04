/* compiler: mwcc-3.0.1b210 */
#include "pes6/kit_edit_pattern.h"

struct PatternChoice {
    u8 reserved[3], texture;
};
extern void *func_002F82D0(s32 group, s32 side, s32 index, s32 mode);
EditPattern *func_002F7F30(s32 side, s32 index) {
    struct PatternChoice *choice = func_002F82D0(3, side, index, 0);
    if (choice == 0) {
        return 0;
    } else {
        return func_002F7F80(choice->texture);
    }
}
