/* compiler: mwcc-3.0.1b210-sdata4-merged-sections */
#include "pes6/match_display_loader.h"

extern s32 func_002D5410(void), func_00226710(void);

const s32 D_003E6570[16] = {123, 127, 126, 121, 138, 128, 125, 124, 136, 0, 0, 0, 130, 131, 129, 129};
const s32 D_003E65B0[8] = {133, 132, 135, 134, 122, 118, 119, 120};

#define MODE_RESOURCES(widget)                                                                          \
    {{3, 4, 0, 1, 0},                                                                                   \
     {1, 0, func_0035A7D0, 15, 0},                                                                      \
     {1, 1, 0, 15, 0},                                                                                  \
     {4, widget, 0, 15, 0},                                                                             \
     {0, 24, 0, 15, 0}}

const MatchResourceSpec D_003E65D0[16][5] = {
    MODE_RESOURCES(0x100ff), MODE_RESOURCES(0x10102), MODE_RESOURCES(0x1012b), MODE_RESOURCES(0x10103),
    MODE_RESOURCES(0x10104), MODE_RESOURCES(0x10105), MODE_RESOURCES(0x10106), MODE_RESOURCES(0x10107),
    MODE_RESOURCES(0x10108), MODE_RESOURCES(0x1012a), MODE_RESOURCES(0x1012c), MODE_RESOURCES(0x1012d),
    MODE_RESOURCES(0x1012e), MODE_RESOURCES(0x1012f), MODE_RESOURCES(0x10131), MODE_RESOURCES(0x10130)};

#undef MODE_RESOURCES

s32 func_0035A7D0(void)
{
    s32 resource = D_003E6570[func_002D5410()];
    if (!resource) {
        s32 index = 0;
        u8 key = func_00226710();
        switch (key) {
        case 28:
        case 30:
        case 31:
            index = 0;
            break;
        case 29:
            index = 1;
            break;
        case 32:
        case 34:
        case 35:
            index = 2;
            break;
        case 33:
            index = 3;
            break;
        case 1:
            index = 4;
            break;
        case 2:
            index = 5;
            break;
        case 3:
            index = 6;
            break;
        case 4:
            index = 7;
            break;
        }
        resource = D_003E65B0[index];
    }
    return resource;
}
