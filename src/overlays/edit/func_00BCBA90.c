/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved[0x58];
    u8 index;
} EditPlayerPalette;

u8 func_00BCBA90(const EditPlayerPalette *appearance)
{
    if (appearance)
        return (u8)(0x94 + (appearance->index & 0x3f));
    return 0x94;
}
