// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>


int arraylist_index_of(const ArrayList *arraylist,
                       ArrayListValueCompareFunc callback,
                       ArrayListValue data)
{
    int index;
    printf("[DEBUG] Executing arraylist_index_of()\n");

    if (callback == NULL) {
        return -1;
    }

    for (index = 0; index < arraylist->length; ++index) {
        if (callback(arraylist->data[index], data) == 0) {
            return index;
        }
    }

    return -1;
}
