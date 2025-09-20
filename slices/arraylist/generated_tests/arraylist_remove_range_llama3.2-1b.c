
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

int main(void)
{
    ArrayList *arraylist = arraylist_new(arraylist_free, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)(intptr_t)i);
    }
   