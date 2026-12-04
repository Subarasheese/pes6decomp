/* compiler: mwcc-3.0.1b210 */
#include "pes6/club_roster.h"
#include "pes6/kit_edit_pattern.h"

/* Saved clubs store four editable patterns after their club information. */
typedef struct {
    Pes6ClubInfo club;
    u8 reserved58[0x27c - sizeof(Pes6ClubInfo)];
    EditPattern patterns[4];
} EditSavedPatterns;
EditPattern *func_002F7F80(s32 index) {
    u16 team;
    if (index < 80)
        return &func_00223AF0()[index];
    if (index >= 80 && index < 84) {
        team = SAVED_FIRST;
        index -= 80;
    } else if (index >= 84 && index < 88) {
        team = SAVED_FIRST + 1;
        index -= 84;
    } else
        return 0;
    return &((EditSavedPatterns *)func_00223960(team)->club)->patterns[index];
}
