// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int arraylist_sort(ArrayList *arraylist, ArrayListValueCompareFunc compare_func)
{
    return arraylist_sort_internal(
        arraylist->data, arraylist->length, compare_func);
}
