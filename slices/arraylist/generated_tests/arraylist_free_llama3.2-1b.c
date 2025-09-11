
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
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
                         unsigned int length)
{
    ArrayList *arraylist = malloc(sizeof(ArrayList));
    if (arraylist == NULL) {
        return NULL;
    }
    arraylist->_allocated = 0;
    arraylist->_free_value_func = free_value_func;
    arraylist->data = malloc(sizeof(ArrayListValue) * length);
    if (arraylist->data == NULL) {
        free(arraylist);
        return NULL;
    }
    arraylist->length = length;
    return arraylist;
}

int arraylist_append(ArrayList *arraylist, ArrayListValue data)
{
    if (arraylist->length == arraylist->_allocated) {
        ArrayListValue *new_data = malloc(sizeof(ArrayListValue) * arraylist->length * 2);
        if (new_data == NULL) {
            free(arraylist->data);
            free(arraylist);
            return -1;
        }
        memcpy(new_data, arraylist->data, arraylist->length * sizeof(ArrayListValue));
        arraylist->data = new_data;
        arraylist->length *= 2;
    }
    arraylist->data[arraylist->length - 1] = data;
    arraylist->length++;
    return 0;
}

int arraylist_prepend(ArrayList *arraylist, ArrayListValue data)
{
    if (arraylist->length == arraylist->_allocated) {
        ArrayListValue *new_data = malloc(sizeof(ArrayListValue) * arraylist->length * 2);
        if (new_data == NULL) {
            free(arraylist->data);
            free(arraylist);
            return -1;
        }
        memcpy(new_data, arraylist->data, arraylist->length * sizeof(ArrayListValue));
        arraylist->data = new_data;
        arraylist->length *= 2;
    }
    arraylist->data[0] = data;
    arraylist->length++;
    return 0;
}

int arraylist_push(ArrayList *arraylist, ArrayListValue data)
{
    if (arraylist->length == arraylist->_allocated) {
        ArrayListValue *new_data = malloc(sizeof(ArrayListValue) * arraylist->length * 2);
        if (new_data == NULL) {
            free(arraylist->data);
            free(arraylist);
            return -1;
        }
        memcpy(new_data, arraylist->data, arraylist->length * sizeof(ArrayListValue));
        arraylist->data = new_data;
        arraylist->length *= 2;
    }
    arraylist->data[arraylist->length - 1] = data;
    arraylist->length++;
    return 0;
}

ArrayListValue arraylist_pop(ArrayList *arraylist)
{
    if (arraylist->length == 0) {
        return NULL;
    }
    ArrayListValue data = arraylist->data[arraylist->length - 1];
    arraylist->length--;
    return data;
}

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
