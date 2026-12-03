/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct ResultScrollControl ResultScrollControl;
extern ResultScrollControl *D_00924260[];
extern void func_002DB960(ResultScrollControl *control, s32 row, s32 mode);

void func_00910040(s32 firstRow, s32 index)
{
    func_002DB960(D_00924260[index], firstRow, 1);
}
