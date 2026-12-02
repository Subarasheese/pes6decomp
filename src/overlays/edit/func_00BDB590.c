/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_confirm_selection.h"

extern s32 func_001C4698(const void *first, const void *second, u32 bytes);
extern s32 func_001C7E10(const char *first, const char *second);
extern s32 func_00C1B380(s32 category);

static inline void checkPlayerEdits(const EditPlayerSnapshot *original, const EditPlayerSnapshot *current,
                                    s32 fields, s32 name, s32 value, s32 appearance)
{
    if (func_001C4698(original, current, 0x2e))
        func_00C1B380(fields);
    if (func_001C7E10(original->name, current->name))
        func_00C1B380(name);
    if (original->value != current->value)
        func_00C1B380(value);
    if (func_001C4698(original->appearance, current->appearance, sizeof(current->appearance)))
        func_00C1B380(appearance);
}

void func_00BDB590(void)
{
    EditPlayerSnapshot *original = D_003E7DC0->original;
    EditPlayerSnapshot *current = &D_003E7DC0->current;
    u16 id = D_003E7DC0->first;
    if (id >= 0x8000 && id < 0x80b8)
        checkPlayerEdits(original, current, 8, 8, 8, 8);
    else
        checkPlayerEdits(original, current, 0, 1, 2, 5);
}
