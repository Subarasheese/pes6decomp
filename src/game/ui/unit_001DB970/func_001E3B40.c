/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_wrap.h"

void func_001E3B40(MenuTextRun *run)
{
    const char *text = D_0052AED0[0].text;
    TextCommandState *token = &D_0052AED0[0].token;
    run->kind = 0;
    run->first = run->last = 0;
    func_001DCCF0((const u8 *)text);
    func_001DCC70(token);
    run->start = text;
    text += token->consumed;
    run->end = text;
    D_0052AED0[0].text = text;
    switch (token->kind) {
    case 1:
        run->command = 1;
        break;
    default:
        run->command = 9;
        break;
    case 5:
        run->command = 5;
        run->spacing.x = token->spacingX;
        D_0052AED0[0].spacing.x = run->spacing.x;
        break;
    case 6:
        run->command = 6;
        run->spacing.y = token->spacingY;
        D_0052AED0[0].spacing.y = run->spacing.y;
        break;
    case 2:
        run->command = 2;
        run->width = token->advance;
        break;
    }
}
