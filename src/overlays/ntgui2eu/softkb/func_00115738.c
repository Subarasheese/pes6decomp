/* compiler: ee-gcc-2.96-O1 */
#include "types.h"

typedef struct { s32 first, second; } KeyboardValues;
typedef struct {
    u8 reserved00[0x7c];
    KeyboardValues *values;
} KeyboardValueSource;

void func_00115738(const KeyboardValueSource *source, s32 *first, s32 *second) {
    *first = source->values->first;
    *second = source->values->second;
}
