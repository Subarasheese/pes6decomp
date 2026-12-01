/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_sort_record.h"

int func_0016B338(const void *left, const void *right)
{
    return ((const NetSortRecord *)left)->key - ((const NetSortRecord *)right)->key;
}
