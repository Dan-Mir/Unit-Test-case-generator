// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


void arraylist_free(ArrayList *arraylist)
{
    if (arraylist->_free_value_func != NULL) {
        for (unsigned int i = 0; i < arraylist->length; ++i) {
            arraylist->_free_value_func(arraylist->data[i]);
        }
    }
    free(arraylist->data);
    free(arraylist);
}
