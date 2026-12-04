/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_params_access.h"
typedef struct {
    unsigned char before[0x1c];
    unsigned char low : 3;
    unsigned char attribute : 3;
} PlayerAttribute;

int func_00B31C10(const unsigned short *left, const unsigned short *right) {
    const PlayerAttribute *a;
    const PlayerAttribute *b;
    int left_value, right_value;

    if (!*left) {
        return 1;
    }
    if (!*right) {
        return -1;
    }
    a = (const PlayerAttribute *)func_00970870(*left);
    b = (const PlayerAttribute *)func_00970870(*right);
    right_value = b->attribute;
    left_value = a->attribute;
    if (left_value < right_value) {
        return 1;
    }
    if (left_value == right_value) {
        if (*left < *right) {
            return 1;
        }
        return -(*right < *left);
    }
    return -1;
}
