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


static int arraylist_sort_internal(ArrayListValue *list_data,
                                   unsigned int list_length,
                                   ArrayListValueCompareFunc compare_func)
{
    ArrayListValue pivot, tmp;
    unsigned int i, left_length, right_length;

    if (list_length <= 1) {
        return 0;
    }

    pivot = list_data[list_length - 1];
    left_length = 0;

    for (i = 0; i < list_length - 1; ++i) {
        if (compare_func(list_data[i], pivot) < 0) {
            swap_with_tmp(list_data[left_length], list_data[i], tmp);
            ++left_length;
        } else {
            // do nothing
        }
    }
    swap_with_tmp(list_data[left_length], list_data[list_length - 1], tmp);
    right_length = list_length - left_length - 1; // 1 for pivot

    if (left_length > 1) {
        arraylist_sort_internal(list_data, left_length, compare_func);
    }

    if (right_length > 1) {
        arraylist_sort_internal(&list_data[left_length + 1], right_length, compare_func);
    }

    return 0;
}


int main(void)
{
    ArrayList *arraylist = arraylist_new(arraylist_free, 10);
    ArrayListValue *list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 10);
    int i;

    for (i = 0; i < 10; ++i) {
        list_data[i] = (ArrayListValue) malloc(sizeof(ArrayListValue));
        list_data[i]->data = (ArrayListValue) malloc(sizeof(ArrayListValue));
        list_data[i]->data[0] = (ArrayListValue) malloc(sizeof(ArrayListValue));
        list_data[i]->data[0]->value = (unsigned int) i;
        list_data[i]->data[0]->length = 1;
        list_data[i]->data[0]->allocated = 1;
        list_data[i]->data[0]->free_value_func = arraylist_free;
    }

    arraylist_append(arraylist, list_data[0]);
    arraylist_append(arraylist, list_data[1]);
    arraylist_append(arraylist, list_data[2]);
    arraylist_append(arraylist, list_data[3]);
    arraylist_append(arraylist, list_data[4]);
    arraylist_append(arraylist, list_data[5]);
    arraylist_append(arraylist, list_data[6]);
    arraylist_append(arraylist, list_data[7]);
    arraylist_append(arraylist, list_data[8]);
    arraylist_append(arraylist, list_data[9]);

    arraylist_sort_internal(list_data, 10, arraylist_compare_int);

    for (i = 0; i < 10; ++i) {
        printf("%d ", list_data[i]->data[0]->value);
    }
    printf("\n");

    arraylist_free(arraylist);

    return 0;
}
