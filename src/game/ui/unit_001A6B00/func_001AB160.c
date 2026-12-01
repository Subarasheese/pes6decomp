/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_model_variants.h"

void func_001AB160(PlayerModelView *view)
{
    ModelValues *model = view->model;

    select_player_model_parts(model, 2);
    if (view->optionalEnabled)
        model->entries20[1].enabled = 1;
    else
        model->entries20[1].enabled = 0;
    model->entries20[2].enabled = 1;
    func_0017BFF0(model, 2, 16);
    model->entries20[2].variant = 0;
    func_0017DE90(model, 2, 0x71, 0x44d);
    func_0017DE90(model, 2, 0x72, D_00521D50[view->index]->texture + 0x5aa);
    view->variant = 2;
}
