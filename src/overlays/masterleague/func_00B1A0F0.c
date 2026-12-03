/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_directory.h"

void func_00B1A0F0(u8 team) {
    MasterTransferDirectory *dir = func_00994750();
    s32 i, j;
    dir->teamFlags[team] = 0;
    dir->clubFlags[team] = 0;
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        MasterTransferPair *pair = func_009946E0(team, i);
        if (pair) {
            pair[0].team = 0xff;
            pair[0].enabled = 0;
            pair[1].team = 0xff;
            pair[1].enabled = 0;
        }
    }
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        MasterTransferPair *pair = func_00994670(team, i);
        if (pair) {
            for (j = 0; j < LEAGUE_TRANSFER_CLUBS; ++j) {
                pair[j].team = 0xff;
                pair[j].enabled = 0;
            }
            pair[LEAGUE_TRANSFER_CLUBS].team = 0xff;
            pair[LEAGUE_TRANSFER_CLUBS].enabled = 0;
        }
    }
}
