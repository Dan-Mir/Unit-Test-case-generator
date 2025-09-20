
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_arraylist_clear_empty()
{
    ArrayList *arraylist = arraylist_create();
    arraylist_clear(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    arraylist_destroy(arraylist);
}

void test_arraylist_clear_nonempty()
{
    ArrayList *arraylist = arraylist_create();
    arraylist_add(arraylist, "1");
    arraylist_add(arraylist, "2");
    arraylist_add(arraylist, "3");
    arraylist_clear(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    arraylist_destroy(arraylist);
}

void test_arraylist_clear_null()
{
    ArrayList *arraylist = NULL;
    arraylist_clear(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist_clear", NULL, NULL);
    CU_add_test(pSuite, "test_arraylist_clear_empty", test_arraylist_clear_empty);
    CU_add_test(pSuite, "test_arraylist_clear_nonempty", test_arraylist_clear_nonempty);
    CU_add_test(pSuite, "test_arraylist_clear_null", test_arraylist_clear_null);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
