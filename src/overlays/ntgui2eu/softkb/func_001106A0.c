/* compiler: ee-gcc-2.96-Os */
#include "types.h"
typedef struct {
    u8 reserved00[0x78];
    void (*reset)(void);
} KeyboardInputServices;
extern KeyboardInputServices *D_0060245C;
void func_001106A0(void) { D_0060245C->reset(); }
