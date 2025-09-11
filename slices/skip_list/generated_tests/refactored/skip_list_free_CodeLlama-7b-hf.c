
#include "skip_list_test.h"
#include "skip_list.h"
#include <stdlib.h>
#include <string.h>

void test_skip_list_free_1()
{
    SkipList *list = skip_list_create(skip_list_compare_str, skip_list_free_str, skip_list_free_str);
    for (int i = 1; i <= 211; i++) {
        char key[4], value[4];
        snprintf(key, sizeof(key), "%d", i);
        snprintf(value, sizeof(value), "%d", i);
        skip_list_insert(list, key, value);
    }
}
