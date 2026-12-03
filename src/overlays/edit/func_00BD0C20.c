/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct { u8 reserved00[0x28]; u16 row; } EditTableSelection;
typedef struct { u8 bytes[8]; } EditTableItem;

extern EditTableItem *D_00CE5668[];
extern s32 func_00BD4510(void *, const EditTableItem *);

s32 func_00BD0C20(void *display, const EditTableSelection *selection)
{
    return func_00BD4510(display, &D_00CE5668[0][selection->row & 0x7ff]);
}
