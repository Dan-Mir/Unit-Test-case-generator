// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int arraylist_remove_range(ArrayList *arraylist,
                           unsigned int index,
                           unsigned int length)
{
    if (index >= arraylist->length) {
        return -1;
    }

    if (length > arraylist->length - index) {
        return -1;
    }

    memmove(&arraylist->data[index],
            &arraylist->data[index + length],
            (arraylist->length - (index + length)) * sizeof(ArrayListValue));
    arraylist->length -= length;
    return 0;
}
