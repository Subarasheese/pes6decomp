/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request_completion.h"

extern s32 func_00836E20(void);
extern s32 func_00942C10(s32 channel);

s32 func_00942BE0(void) {
    return func_00942C10(func_00836E20());
}
