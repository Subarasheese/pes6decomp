/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_command.h"

typedef void (*TextCommandHandler)(s32 index, const u8 *payload, TextCommandState *token);

typedef struct {
    s8 code;
    TextCommandHandler handler;
} TextCommand;

extern void func_001F4A70(s32, const u8 *, TextCommandState *), func_001F47B0(s32, const u8 *, TextCommandState *),
    func_001F4730(s32, const u8 *, TextCommandState *), func_001F4660(s32, const u8 *, TextCommandState *);
extern const TextCommand D_003994A0[];

void func_001F45C0(const u8 *payload, TextCommandState *token)
{
    s32 i;
    token->consumed++;
    for (i = 0; i < 10; i++) {
        if (*payload == D_003994A0[i].code) {
            D_003994A0[i].handler(i, payload + 1, token);
            return;
        }
    }
}

const TextCommand D_003994A0[10] = {
    {'j', func_001F4A70}, {'k', func_001F4A70}, {'l', func_001F4A70}, {'p', func_001F4A70},
    {'n', func_001F4A70}, {'o', func_001F4A70}, {'q', func_001F4A70}, {'c', func_001F47B0},
    {'m', func_001F4730}, {'w', func_001F4660}
};
