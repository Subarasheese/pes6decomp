/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/clear_bytes.h"

extern s32 func_001C83D8(const char *first, const char *second, u32 size);
extern s32 func_0099D030(s64 enabled);
extern s32 func_009C2520(void);
extern void func_009C25B0(s32 option, s32 enabled);
extern s32 func_009C2C90(void);
extern void func_009C2D90(void);
extern const char D_00A01790[];

void func_0096DCF0(void) {
    LobbyGroupSettings *page = D_00A68CC0;
    char text[0x101];
    clearBytes(text, sizeof(text));
    if (!func_00969B90()) {
        if (func_0093C2B0() == func_009C2520()) {
            func_009C25B0(2, 0);
        } else {
            func_009C25B0(2, 1);
        }
        switch (func_009C2C90()) {
        case 0:
            break;
        case 1: {
            const char *original;
            func_009C2A10(text, sizeof(text));
            original = func_0093C280() ? func_0093C280() : D_00A01790;
            if (func_009C2520() == 1 ||
                (func_0093C2B0() && func_001C83D8(original, text, sizeof(text)))) {
                if (func_009C2520() == 1) {
                    page->option = !func_0093C2B0();
                } else {
                    page->option = func_0093C2B0();
                }
                func_0099D030(1);
                func_009717C0(4);
            } else {
                page->result = 1;
                func_009717C0(7);
            }
        } break;
        case 2: {
            const char *original;
            func_009C2A10(text, sizeof(text));
            original = func_0093C280() ? func_0093C280() : D_00A01790;
            if (func_009C2520() == 1 ||
                (func_0093C2B0() && func_001C83D8(original, text, sizeof(text)))) {
                func_009717C0(6);
            } else {
                page->result = 1;
                func_009717C0(7);
            }
        } break;
        }
    } else {
        func_009C2D90();
        func_009717C0(7);
        page->result = 1;
    }
}
