/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

s32 func_00994D80(u8 index) {
    LeagueTransferOptions *options = (LeagueTransferOptions *)func_00229DF0();
    if (!options)
        return 0;
    if (index >= 10)
        return 0;
    return (options->flags & (1u << index)) != 0;
}