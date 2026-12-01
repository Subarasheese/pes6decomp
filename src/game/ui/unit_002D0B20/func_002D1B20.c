/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_model_variants.h"

void func_002D1B20(PlayerModelView *view)
{
    ModelValues *model = view->model;

    select_player_model_parts(model, 2);
    model->entries20[1].enabled = 1;
    func_0017DE90(model, 1, 0x71, 0x44e);
    func_0017DE90(model, 1, 0x72, D_00521D50[view->index]->texture + 0x5aa);
    view->variant = 4;
    view->variant = 3;
}
