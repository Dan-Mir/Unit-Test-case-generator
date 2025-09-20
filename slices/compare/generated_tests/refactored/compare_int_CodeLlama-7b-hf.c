
#include "compare.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

int init_suite(void)
{
    return 0;
}

int clean_suite(void)
{
    return 0;
}

void test_compare_int_equal(void)
{
    int value1 = 1;
    int value2 = 1;
    int *address1 = &value1;
    int *address2 = &value2;
    CU_ASSERT_EQUAL(int_equal(address1, address2), 1);
}

void test_compare_int_not_equal(void)
{
    int value1 = 1;
    int value2 = 2;
    int *address1 = &value1;
    int *address2 = &value2;
    CU_ASSERT_EQUAL(int_equal(address1, address2), 0);
}

void test_compare_int_less_than(void)
{
    int value1 = 1;
    int value2 = 2;
    int *address1 = &value1;
    int *address2 = &value2;
    CU_ASSERT_EQUAL(int_compare(address1, address2), -1);
}

void test_compare_int_greater_than(void)
{
    int value1 = 2;
    int value2 = 1;
    int *address1 = &value1;
    int *address2 = &value2;
    CU_ASSERT_EQUAL(int_compare(address1, address2), 1);
}

void test_compare_int_equal_null_pointer(void)
{
    int value1 = 1;
    int value2 = 1;
    int *address1 = NULL;
    int *address2 = &value2;
    CU_ASSERT_EQUAL(int_equal(address1, address2), 0);
}

void test_compare_int_less_than_null_pointer(void)
{
    int value1 = 1;
    int value2 = 2;
    int *address1 = NULL;
    int *address2 = &value2;
    CU_ASSERT_EQUAL(int_compare(address1, address2), -1);
}

void test_compare_int_greater_than_null_pointer(void)
{
    int value1 = 2;
    int value2 = 1;
    int *address1 = &value1;
    int *address2 = NULL;
    CU_ASSERT_EQUAL(int_compare(address1, address2), 1);
}

void test_compare_int_equal_null_pointer_null_pointer(void)
{
    int *address1 = NULL;
    int *address2 = NULL;
    CU_ASSERT_EQUAL(int_equal(address1, address2), 0);
}

void test_compare_int_less_than_null_pointer_null_pointer(void)
{
    int *address1 = NULL;
    int *address2 = NULL;
    CU_ASSERT_EQUAL(int_compare(address1, address2), -1);
}

void test_compare_int_greater_than_null_pointer_null_pointer(void)
{
    int *address1 = NULL;
    int *address2 = NULL;
    CU_ASSERT_EQUAL(int_compare(address1, address2), 1);
}

int main(void)
{
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("Compare Tests", init_suite, clean_suite);
    
    CU_add_test(suite, "test_compare_int_equal", test_compare_int_equal);
    CU_add_test(suite, "test_compare_int_not_equal", test_compare_int_not_equal);
    CU_add_test(suite, "test_compare_int_less_than", test_compare_int_less_than);
    CU_add_test(suite, "test_compare_int_greater_than", test_compare_int_greater_than);
    CU_add_test(suite, "test_compare_int_equal_null_pointer", test_compare_int_equal_null_pointer);
    CU_add_test(suite, "test_compare_int_less_than_null_pointer", test_compare_int_less_than_null_pointer);
    CU_add_test(suite, "test_compare_int_greater_than_null_pointer", test_compare_int_greater_than_null_pointer);
    CU_add_test(suite, "test_compare_int_equal_null_pointer_null_pointer", test_compare_int_equal_null_pointer_null_pointer);
    CU_add_test(suite, "test_compare_int_less_than_null_pointer_null_pointer", test_compare_int_less_than_null_pointer_null_pointer);
    CU_add_test(suite, "test_compare_int_greater_than_null_pointer_null_pointer", test_compare_int_greater_than_null_pointer_null_pointer);

    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
