/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
void func_00B210D0(void) {
    D_003EAE18 = seasonPrize(MASTER_PRIZE_PLACING);
    D_003EAE10 = seasonPrize(MASTER_PRIZE_GOALS);
    D_003EAE0C = seasonPrize(MASTER_PRIZE_ASSISTS);
    D_003EAE08 = seasonPrize(MASTER_PRIZE_RATING);
    D_003EAE1C = D_003EAE08 + (D_003EAE0C + (D_003EAE18 + D_003EAE10));
    creditCompetitionPrize();
}
