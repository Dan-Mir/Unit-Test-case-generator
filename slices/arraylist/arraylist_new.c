// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length)
{
    ArrayList *new_arraylist;
    if (length <= 0) {
        length = 16;
    }
    new_arraylist = (ArrayList *)malloc(sizeof(ArrayList));
    if (new_arraylist == NULL) {
        return NULL;
    }

    new_arraylist->_allocated = length;
    new_arraylist->length = 0;
    new_arraylist->_free_value_func = free_value_func;

    new_arraylist->data = malloc(length * sizeof(ArrayListValue));
    if (new_arraylist->data == NULL) {
        free(new_arraylist);
        return NULL;
    }

    return new_arraylist;
}
