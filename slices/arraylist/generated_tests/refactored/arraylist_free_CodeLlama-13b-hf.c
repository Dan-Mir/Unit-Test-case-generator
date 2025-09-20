
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include "../../../codebase/test.h"
#include <stdlib.h>
#include <string.h>

#define ARRAYLIST_INITIAL_LENGTH 10

void test_arraylist_free_null_arraylist()
{
    arraylist_free(NULL);
}

void test_arraylist_free_empty_arraylist()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    arraylist_free(arraylist);
}

void test_arraylist_free_arraylist_with_free_value_func()
{
    ArrayList *arraylist = arraylist_new(free, ARRAYLIST_INITIAL_LENGTH);
    arraylist_append(arraylist, strdup("test"));
    arraylist_free(arraylist);
}

void test_arraylist_free_arraylist_without_free_value_func()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    arraylist_append(arraylist, strdup("test"));
    arraylist_free(arraylist);
}

int main(int argc, char **argv)
{
    test_arraylist_free_null_arraylist();
    test_arraylist_free_empty_arraylist();
    test_arraylist_free_arraylist_with_free_value_func();
    test_arraylist_free_arraylist_without_free_value_func();
    return 0;
}
