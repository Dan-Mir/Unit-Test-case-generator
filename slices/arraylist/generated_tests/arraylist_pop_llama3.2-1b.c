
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
    unsigned int allocated; // Fixed typo from _allocated to allocated
    ArrayListFreeValueFunc free_value_func; // Fixed typo from _free_value_func to free_value_func
} ArrayList;

ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length)
{
    ArrayList *arraylist = malloc(sizeof(ArrayList));
    arraylist->data = malloc(sizeof(ArrayListValue) * length);
    arraylist->length = 0; // Initialize length to 0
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
    if (arraylist->length == arraylist->allocated)
    {
        arraylist->allocated *= 2;
        arraylist->data = realloc(arraylist->data, arraylist->allocated * sizeof(ArrayListValue));
    }
    memmove(&arraylist->data[1], &arraylist->data[0], arraylist->length * sizeof(ArrayListValue)); // Shift elements to the right
    arraylist->data[0] = data;
    arraylist->length++;
    return 0;
}

int arraylist_push(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_append(arraylist, data); // Reuse append logic
}

ArrayListValue arraylist_pop(ArrayList *arraylist)
{
    if (arraylist->length == 0)
    {
        return NULL;
    }
    return arraylist->data[--arraylist->length]; // Decrement length before returning value
}

void arraylist_free(ArrayList *arraylist)
{
    if (arraylist->free_value_func) {
        for (unsigned int i = 0; i < arraylist->length; i++) {
            arraylist->free_value_func(arraylist->data[i]);
        }
    }
    free(arraylist->data);
    free(arraylist);
}

int main()
{
    ArrayList *arraylist = arraylist_new(NULL, 10); // Pass NULL for free function
    for (int i = 1; i <= 1000; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i); // Cast to ArrayListValue
    }
    arraylist_free(arraylist);
    return 0;
}
