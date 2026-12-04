/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s8 func_0095F1E0(u16 index), func_0095D620(void);
extern s32 func_00960520(void), func_00960560(void);
extern u32 func_00835700(void), func_0095FF10(u16 index), func_0095DB00(void);

s32 func_009A8FB0(s32 id, s32 current, s32 role, s8 status, s16 index)
{
    if (role != 0 || (s32)status != 0) {
        s8 kind = index != -1 ? func_0095F1E0(index) : func_0095D620();
        switch (kind) {
        case 2:
            if (func_00960520()) {
                if (id != func_00960560())
                    return 3;
                if (status <= 3)
                    return 4;
            } else
                return 3;
            break;
        case 1:
            if (func_00960520())
                return 3;
            break;
        }
    }
    if (role == 2)
        return 2;
    if (role == 1) {
        u32 now = func_00835700();
        u32 expiration = index != -1 ? func_0095FF10(index) : func_0095DB00();
        if (now + 300 >= expiration)
            return 1;
        else
            return 0;
    }
    if (status > 0 && status <= 3)
        return 0;
    if (status >= 4 && status <= 5) {
        if (current && current != id)
            return 3;
        return 1;
    }
    if (status >= 6)
        return 3;
    return -1;
}
