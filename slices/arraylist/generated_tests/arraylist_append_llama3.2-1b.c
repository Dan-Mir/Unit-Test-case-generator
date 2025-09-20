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

int arraylist_append(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, arraylist->length, data);
}


int arraylist_prepend(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, 0, data);
}


int arraylist_push(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, arraylist->length, data);
}


ArrayListValue arraylist_pop(ArrayList *arraylist)
{
    return arraylist_remove(arraylist, 0);
}


void arraylist_free(ArrayList *arraylist)
{
    arraylist_free_internal(arraylist, 0);
}


int arraylist_insert(ArrayList *arraylist, unsigned int index, ArrayListValue data)
{
    if (index < 0 || index >= arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        arraylist->data = malloc(sizeof(ArrayListValue) * arraylist->length);
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length + 1));

    arraylist->data[index] = data;
    arraylist->length++;

    return 0;
}


int arraylist_remove(ArrayList *arraylist, unsigned int index)
{
    if (index < 0 || index >= arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


void arraylist_free_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return;

    if (index < 0 || index >= arraylist->length)
        return;

    if (index == 0)
        free(arraylist->data);
    else
        free(arraylist->data + index);
    arraylist->data = NULL;
    arraylist->length = 0;
    arraylist->allocated = 0;
}


int arraylist_remove_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length - 1));

    arraylist->data[index - 1] = arraylist->data[index];
    arraylist->length--;

    return 0;
}


int arraylist_remove_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal_internal(ArrayList *arraylist, unsigned int index)
{
    if (arraylist->data == NULL)
        return -1;

    if (index < 0 || index >= arraylist->length)
        return -1;

    if (index == 0)
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length -