// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int arraylist_insert(ArrayList *arraylist,
                     unsigned int index,
                     ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist) != 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}
