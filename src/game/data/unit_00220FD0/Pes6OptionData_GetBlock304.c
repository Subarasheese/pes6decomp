#include "pes6/match_camera_view.h"

extern void *Pes6OptionData_GetBase(void);

MatchOptionBlock304 *Pes6OptionData_GetBlock304(void) {
    return (MatchOptionBlock304 *)((u8 *)Pes6OptionData_GetBase() + 0x304);
}
