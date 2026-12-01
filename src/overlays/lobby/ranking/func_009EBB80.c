/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_panel.h"

typedef struct {
    u8 reserved00[8];
    s32 *handles;
    u8 reserved0C[0x18];
} RankingHandleRow;

void func_009EBB80(RankingHandleRow *rows, s32 index, s32 mode) {
    func_009EF370(rows[index].handles, 10, mode);
}
