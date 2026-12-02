/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    s16 key, value;
} DisplayModeMapping;
DisplayModeMapping D_003B24D0[] = {
    {0, 2},   {9, 2},   {1, 9},   {10, 9},  {2, 9},   {3, 9},   {4, 9},   {5, 9},   {6, 9},   {7, 9},
    {8, 9},   {11, 1},  {13, 1},  {12, 1},  {14, 1},  {15, 5},  {16, 5},  {17, 5},  {18, 3},  {19, 3},
    {20, 4},  {21, 4},  {22, 6},  {23, 6},  {24, 7},  {25, 7},  {26, 8},  {27, 8},  {28, 10}, {29, 10},
    {30, 10}, {31, 10}, {32, 11}, {33, 11}, {34, 11}, {35, 11}, {36, 12}, {37, 12}, {38, 12}, {39, 13},
    {40, 15}, {41, 15}, {42, 15}, {43, 15}, {44, 15}, {45, 15}, {46, 15}, {47, 14}, {48, 14}, {49, 14},
    {50, 14}, {51, 14}, {52, 14}, {53, 14}, {54, 14}, {55, 14}, {56, 14}, {57, 14}, {58, 14}};

extern s32 D_003E760C, D_003E9DA0, func_00226710(void);
extern u8 D_00591C09[];

static inline s32 getModeValue(s32 key)
{
    s32 value = 0;
    s32 i;
    for (i = 0; i < (s32)(sizeof(D_003B24D0) / sizeof(D_003B24D0[0])); i++) {
        if (key == D_003B24D0[i].key) {
            value = D_003B24D0[i].value;
            break;
        }
    }
    return value;
}

s32 func_002D5440(void)
{
    s32 key = (u8)func_00226710(), value = 0;
    s32 mode = D_00591C09[0];
    switch (mode) {
    case 1:
    case 2:
    case 4:
    case 14:
        value = getModeValue(key);
        break;
    default:
        value = 0;
        break;
    }
    if (D_003E760C != -1) {
        value = D_003E760C;
        D_003E760C = -1;
    }
    {
        s32 active = value;
        if (active >= 16)
            active = 0;
        D_003E9DA0 = active;
    }
    return value;
}
