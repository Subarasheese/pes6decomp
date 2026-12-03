/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_player_detail.h"

#include "pes6/edit_player_params.h"
#include "pes6/match_squad_setup.h"
#include "pes6/training_card_selection.h"
#include "pes6/training_rows.h"

typedef union {
    Pes6EditPlayerParams attributes;
    Pes6ProfileParams identity;
} TrainingCardParams;

extern s32 func_002214D0(u16 team, u8 slot, s32 mode);
extern const char *func_00222460(u16 team, u8 slot, s32 mode);
extern s32 func_00CED280(TrainingSpriteGroup *group, s8 position, const WidgetPosition *bounds);
extern s32 func_001DF370(void *label, s32 width);
extern void func_001DF2F0(void *label);
extern const char D_00CFE2B8[], D_00CFE2C0[];
extern int sprintf(char *buffer, const char *format, ...);

static inline void showTrainingDetailText(s32 slot, const char *text)
{
    func_001DF820(D_00CFF7D0.labels.labels[slot], text);
}

s32 func_00CE7DA0(void)
{
    char text[64];
    union {
        WidgetPosition anchor;
        WindowBounds bounds;
    } geometry;
    const TrainingCardParams *params = (const TrainingCardParams *)func_00CE5A50();
    u16 team;

    if (!params)
        return 0;
    if (func_00CE59C0() > TRAINING_ROW_LIMIT)
        return 0;
    team = func_00CEAD10();
    if (func_002214D0(team, (u8)func_00CE59C0(), 0))
        return 0;
    func_001D7A20(func_00CE3CD0(&D_00CFF7D0.layers, 0), &geometry.anchor, 1);
    geometry.anchor.z = 28.0f;
    geometry.anchor.w = 15.0f;
    func_00CED280(&D_00CFF7D0.positions, (s8)params->attributes.registeredPosition, &geometry.anchor);
    team = func_00CEAD10();
    showTrainingDetailText(0, func_00222460(team, (u8)func_00CE59C0(), 0));
    func_001DF370(D_00CFF7D0.labels.labels[0], 16);
    showTrainingDetailText(1, func_001F08B0(0x170078));
    showTrainingDetailText(3, func_001F08B0(0x17007b));
    showTrainingDetailText(4, func_001F08B0(0x170076));
    showTrainingDetailText(5, func_001F08B0(0x180086));
    sprintf(text, D_00CFE2B8, 148 + params->attributes.height);
    showTrainingDetailText(6, text);
    sprintf(text, D_00CFE2B8, 15 + params->attributes.age);
    showTrainingDetailText(7, text);
    switch (params->attributes.preferredFoot) {
    case 0:
        sprintf(text, D_00CFE2C0, func_001F08B0(0x180089));
        break;
    case 1:
        sprintf(text, D_00CFE2C0, func_001F08B0(0x18008c));
        break;
    case 2:
        sprintf(text, D_00CFE2C0, func_001F08B0(0x180089));
        break;
    default:
        sprintf(text, D_00CFE2C0, func_001F08B0(0x180089));
        break;
    }
    showTrainingDetailText(8, text);
    func_001DF2F0(D_00CFF7D0.labels.labels[8]);
    func_00CED6A0(&D_00CFF7D0.flags, 0, params->identity.profile.word.nationality);
    func_001D7A20(func_00CE3CD0(&D_00CFF7D0.layers, 0), &geometry.anchor, 2);
    func_00CED930(&D_00CFF7D0.flags, &geometry.bounds, 0);
    func_00CE82E0(D_00CFF7D0.page);
    return 1;
}
