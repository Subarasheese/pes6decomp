/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_choice.h"

void func_008D4F50(const FormationChoice *choice, FormationPairTable *table)
{
    s32 index;
    FormationPair *row;

    if (choice == 0)
        return;
    if (table == 0)
        return;
    index = choice->index;
    if (index == 0)
        return;
    row = table->rows[table->selected].pairs;
    row[index] = choice->pair;
}
