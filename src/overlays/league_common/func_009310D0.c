/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_recovery_condition.h"

void func_009310D0(const RecoveryCondition *condition, u8 *saved) {
    if (!(condition && saved))
        return;
    saved[0] = condition->factorIndex;
    saved[1] = condition->group;
    saved[2] = condition->stage;
}
