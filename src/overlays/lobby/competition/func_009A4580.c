/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_unroll_loops off
#include "pes6/lobby_competition_display.h"
#include "pes6/lobby_resource_options.h"

extern s32 func_009F6E80(void);
extern s32 sprintf(char *text, const char *format, ...);

const char D_00A027B0[8] = "%s%s%s", D_00A027B8[8] = "%d";

void func_009A4580(void **labels, s32 ranking, s32 points, s32 wins, s32 draws, s32 losses,
                   s32 goalDifference, s32 value04)
{
    char text[128];
    clearLobbyResourceOptions(text, sizeof(text));
    if (!labels)
        return;
    if (func_009F6E80() <= 0 || (u16)ranking <= 0)
        sprintf(text, D_00A027B0, func_001F08B0(0x006c0062), func_001F08B0(0x006c0062),
                func_001F08B0(0x006c0062));
    else
        sprintf(text, D_00A027B8, (u16)ranking);
    func_0099B470(labels[1], 15, text);
    func_0099B470(labels[2], 16, points);
    func_0099B470(labels[3], 17, wins);
    func_0099B470(labels[4], 18, draws);
    func_0099B470(labels[5], 19, losses);
    func_0099AE20(goalDifference, text);
    func_0099B470(labels[6], 20, text);
    func_0099B470(labels[7], 21, value04);
}
