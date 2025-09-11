// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void swap_with_tmp(ArrayListValue *a, ArrayListValue *b, ArrayListValue *tmp)
{
    *tmp = *a;
    *a = *b;
    *b = *tmp;
}


int arraylist_sort_internal(ArrayListValue *list_data,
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
        arraylist_sort_internal(
            &list_data[left_length + 1], right_length, compare_func);
    }

    return 0;
}
