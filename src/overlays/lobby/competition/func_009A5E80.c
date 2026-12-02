/* compiler: mwcc-3.0.1b210 */
#pragma opt_unroll_loops off
#include "pes6/lobby_member_list.h"
#include "pes6/lobby_resource_options.h"

extern char *func_00121430(char *out, const char *text);
extern u32 func_001C80F0(const char *text);
extern s32 func_008186E0(const char *question, const char *yes, const char *no, s32 initial, s32 option);
extern void func_008187D0(void);

const char D_00A02858[8] = "\n";

s32 func_009A5E80(LobbyMemberList *screen)
{
    char text[512];
    s32 result, answer;
    u8 i;
    s32 textLength;
    clearLobbyResourceOptions(text, sizeof(text));
    result = func_00968AF0() ? 4 : 0;
    if (result) {
        func_008187D0();
        func_009A91A0(screen, 1);
    } else {
        i = 0;
        textLength = 0;
        for (; i < 2; i++) {
            const s32 *message = &screen->choices[i];
            if (*message != -1) { /* The retail loop also counts the message and its separator. */
                textLength += func_001C80F0(func_001F08B0(*message)) + 1;
                func_00121430(text, func_001F08B0(*message));
                func_00121430(text, D_00A02858);
            }
        }
        answer = func_008186E0(text, func_001F08B0(0x6C0006), func_001F08B0(0x6C0007), 0, 1);
        if (answer == 2) {
            func_009A91A0(screen, 1);
            screen->stage = screen->choiceStage;
            screen->choices[0] = -1;
            screen->choices[1] = -1;
        } else if (answer == 3) {
            screen->stage = MEMBER_DETAILS;
            func_009A91A0(screen, 1);
            screen->choices[0] = -1;
            screen->choices[1] = -1;
        }
    }
    return result;
}
