/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_message_controller.h"

void func_00B909D0(void) {
    EditMessageController *ui = &D_00CDF8F0;
    if (ui->widget) {
        if ((D_00CDF9E4 >> 1) & 1) {
            func_002F4980(ui->widget, &ui->message);
            func_002F3A00(ui->widget);
            func_002F4D80(ui->widget, 1);
            D_00CDF9E4 &= ~2;
        }
        if ((D_00CDF9E4 >> 2) & 1) {
            func_002F38E0(ui->widget, &ui->message);
            D_00CDF9E4 &= ~4;
        }
        if ((D_00CDF9E4 >> 3) & 1) {
            func_002F3AA0(ui->widget, &ui->bounds);
            func_002F3AE0(ui->widget, &ui->bounds);
            D_00CDF9E4 &= ~8;
        }
        if ((D_00CDF9E4 >> 4) & 1) {
            func_002F4CE0(ui->widget, ui->selectedIndex);
            D_00CDF9E4 &= ~16;
        }
        if ((D_00CDF9E4 >> 5) & 1) {
            func_002F39A0(ui->widget);
            D_00CDF9E4 = (D_00CDF9E4 & ~32) | 64;
        }
        if (((D_00CDF9E4 >> 6) & 1) && func_002F3850(D_00CDF8F0.widget) == 4)
            D_00CDF9E4 &= ~64;
        func_002F2ED0(ui->widget);
    }
}
