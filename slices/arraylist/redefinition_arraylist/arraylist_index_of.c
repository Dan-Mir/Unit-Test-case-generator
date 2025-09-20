// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE ARRAYLIST DATA STRUCTURE

typedef void *ArrayListValue;

typedef void (*ArrayListFreeValueFunc)(ArrayListValue value);

typedef struct _ArrayList {
    ArrayListValue *data;
    unsigned int length;
    unsigned int _allocated;
    ArrayListFreeValueFunc _free_value_func;
} ArrayList;

ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length);
int arraylist_append(ArrayList *arraylist, ArrayListValue data);
int arraylist_prepend(ArrayList *arraylist, ArrayListValue data);
int arraylist_push(ArrayList *arraylist, ArrayListValue data);
ArrayListValue arraylist_pop(ArrayList *arraylist);
void arraylist_free(ArrayList *arraylist);

// FUNCTION IMPLEMENTATION

int arraylist_index_of(const ArrayList *arraylist,
                       ArrayListValueCompareFunc callback,
                       ArrayListValue data)
{
    int index;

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
