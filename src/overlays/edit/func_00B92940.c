/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

extern const char *func_001F08B0(s32 id);
extern u32 func_001C80F0(const char *text);
extern void *Pes6Heap_Alloc(s32 size, s32 alignment);
extern int sprintf(char *output, const char *format, ...);
extern char D_00CC0018[];

char *func_00B92940(s32 message, s32 value)
{
    const char *format = func_001F08B0(message);
    char *text;

    if (!format)
        return D_00CC0018;
    text = Pes6Heap_Alloc(func_001C80F0(format) + 16, 1);
    sprintf(text, format, value);
    return text;
}
