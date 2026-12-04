/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_ai_action.h"

s32 func_003412D0(const MatchAIAction *event) {
    if (!event)
        return 0;
    switch (event->kind) {
    case 9:
        if (event->subtype == 2)
            return 1;
        break;
    case 7:
        switch (event->subtype) {
        case 2:
        case 3:
            return 1;
        }
        break;
    }
    return 0;
}
