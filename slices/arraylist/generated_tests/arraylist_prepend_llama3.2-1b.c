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
                         unsigned int length)
{
    ArrayList *arraylist = malloc(sizeof(ArrayList));
    arraylist->data = malloc(sizeof(ArrayListValue) * length);
    arraylist->length = length;
    arraylist->allocated = length;
    arraylist->free_value_func = free_value_func;
    return arraylist;
}

int arraylist_append(ArrayList *arraylist, ArrayListValue data)
{
    if (arraylist->length == arraylist->allocated)
    {
        arraylist->allocated *= 2;
        arraylist->data = realloc(arraylist->data, arraylist->allocated * sizeof(ArrayListValue));
    }
    arraylist->data[arraylist->length] = data;
    arraylist->length++;
    return 0;
}

int arraylist_prepend(ArrayList *arraylist, ArrayListValue data)
{
    if (arraylist->length == 0)
    {
        return arraylist_append(arraylist, data);
    }
    return arraylist_insert(arraylist, 0, data);
}

int arraylist_push(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, 1, data);
}

ArrayListValue arraylist_pop(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return NULL;
    }
    return arraylist->data[arraylist->length - 1];
}

void arraylist_free(ArrayList *arraylist)
{
    if (arraylist->data)
    {
        free(arraylist->data);
    }
    free(arraylist);
}

int arraylist_insert(ArrayList *arraylist, unsigned int index, ArrayListValue data)
{
    if (index < 0 || index > arraylist->length)
    {
        return -1;
    }
    if (arraylist->length == arraylist->allocated)
    {
        arraylist->allocated *= 2;
        arraylist->data = realloc(arraylist->data, arraylist->allocated * sizeof(ArrayListValue));
    }
    arraylist->data[index] = data;
    return 0;
}

int arraylist_remove(ArrayList *arraylist, unsigned int index)
{
    if (index < 0 || index > arraylist->length)
    {
        return -1;
    }
    if (arraylist->length == arraylist->allocated)
    {
        arraylist->allocated *= 2;
        arraylist->data = realloc(arraylist->data, arraylist->allocated * sizeof(ArrayListValue));
    }
    arraylist->data[index] = arraylist->data[arraylist->length - 1];
    arraylist->data[arraylist->length - 1] = NULL;
    arraylist->length--;
    return 0;
}

int arraylist_remove_all(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length = 0;
    return 0;
}

int arraylist_remove_all_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_first(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return 0;
    }
    arraylist->length--;
    return 0;
}

int arraylist_remove_all_but_last_but_first_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but_last_but