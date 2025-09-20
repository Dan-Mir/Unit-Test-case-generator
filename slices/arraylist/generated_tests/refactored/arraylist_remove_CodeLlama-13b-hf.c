
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/arraylist.h"

void test_arraylist_remove_0(void)
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    for (int i = 1; i <= 217; i++) {
        char value[4];
        snprintf(value, sizeof(value), "%d", i);
        arraylist_append(arraylist, (ArrayListValue) value);
    }
}
