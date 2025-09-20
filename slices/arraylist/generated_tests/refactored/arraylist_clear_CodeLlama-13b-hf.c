
#include "../test_arraylist_clear.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_clear_null_arraylist()
{
    ArrayList *arraylist = NULL;
    arraylist_clear(arraylist);
}

void test_arraylist_clear_empty_arraylist()
{
    ArrayList *arraylist = arraylist_create();
    arraylist_clear(arraylist);
    arraylist_destroy(arraylist);
}

void test_arraylist_clear_non_empty_arraylist()
{
    ArrayList *arraylist = arraylist_create();
    for (int i = 0; i < 100; i++) {
        arraylist_add(arraylist, "test");
    }
    arraylist_clear(arraylist);
    arraylist_destroy(arraylist);
}

int main() {
    test_arraylist_clear_null_arraylist();
    test_arraylist_clear_empty_arraylist();
    test_arraylist_clear_non_empty_arraylist();
    return 0;
}
