/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_model_variants.h"

void func_002D1DC0(PlayerModelView *view)
{
    ModelValues *model = view->model;

    select_player_model_parts(model, 0);
    model->entries20[1].enabled = 1;
    func_0017DE90(model, 1, 0x71, 0x44c);
    func_0017DE90(model, 1, 0x72, D_00521D50[view->index]->texture + 0x578);
    view->variant = 0;
    view->variant = 1;
}
