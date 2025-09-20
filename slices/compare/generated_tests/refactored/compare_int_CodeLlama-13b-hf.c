
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/compare.h"
#include "../../../codebase/def.h"
#include "../../../codebase/unit_test.h"

void test_compare_int_equal()
{
    int value1 = 10;
    int value2 = 10;
    int result = int_equal(&value1, &value2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_compare_int_not_equal()
{
    int value1 = 10;
    int value2 = 11;
    int result = int_equal(&value1, &value2);
    CU_ASSERT_EQUAL(result, 0);
}

void test_compare_int_less()
{
    int value1 = 10;
    int value2 = 11;
    int result = int_compare(&value1, &value2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_compare_int_greater()
{
    int value1 = 11;
    int value2 = 10;
    int result = int_compare(&value1, &value2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_compare_int_equal_to()
{
    int value1 = 10;
    int value2 = 10;
    int result = int_compare(&value1, &value2);
    CU_ASSERT_EQUAL(result, 0);
}

void test_compare_char_equal()
{
    char value1 = 'a';
    char value2 = 'a';
    int result = char_equal(&value1, &value2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_compare_char_not_equal()
{
    char value1 = 'a';
    char value2 = 'b';
    int result = char_equal(&value1, &value2);
    CU_ASSERT_EQUAL(result, 0);
}

void test_compare_char_less()
{
    char value1 = 'a';
    char value2 = 'b';
    int result = char_compare(&value1, &value2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_compare_char_greater()
{
    char value1 = 'b';
    char value2 = 'a';
    int result = char_compare(&value1, &value2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_compare_char_equal_to()
{
    char value1 = 'a';
    char value2 = 'a';
    int result = char_compare(&value1, &value2);
    CU_ASSERT_EQUAL(result, 0);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of int_equal()", test_compare_int_equal)) ||
        (NULL == CU_add_test(pSuite, "test of int_not_equal()", test_compare_int_not_equal)) ||
        (NULL == CU_add_test(pSuite, "test of int_less()", test_compare_int_less)) ||
        (NULL == CU_add_test(pSuite, "test of int_greater()", test_compare_int_greater)) ||
        (NULL == CU_add_test(pSuite, "test of int_equal_to()", test_compare_int_equal_to)) ||
        (NULL == CU_add_test(pSuite, "test of char_equal()", test_compare_char_equal)) ||
        (NULL == CU_add_test(pSuite, "test of char_not_equal()", test_compare_char_not_equal)) ||
        (NULL == CU_add_test(pSuite, "test of char_less()", test_compare_char_less)) ||
        (NULL == CU_add_test(pSuite, "test of char_greater()", test_compare_char_greater)) ||
        (NULL == CU_add_test(pSuite, "test of char_equal_to()", test_compare_char_equal_to))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
