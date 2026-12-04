/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

void func_00994D00(u8 index, u8 value) {
    LeagueTransferOptions *options = (LeagueTransferOptions *)func_00229DF0();
    if (!options)
        return;
    if (index >= 10)
        return;
    if (value == 1)
        options->flags |= 1u << index;
    else
        options->flags &= ~(1u << index);
}