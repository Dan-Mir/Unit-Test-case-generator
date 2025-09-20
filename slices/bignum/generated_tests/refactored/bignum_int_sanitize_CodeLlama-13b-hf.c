
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

void test_bignum_int_sanitize_1()
{
    char num[] = "1234567890";
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_sanitize_2()
{
    char num[] = "1234567890";
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_sanitize_3()
{
    char num[] = "1234567890";
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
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
    if ((NULL == CU_add_test(pSuite, "test of bignum_int_sanitize_1", test_bignum_int_sanitize_1)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_sanitize_2", test_bignum_int_sanitize_2)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_sanitize_3", test_bignum_int_sanitize_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

void test_bignum_int_trim_tail_1()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_tail_2()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_tail_3()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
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
    if ((NULL == CU_add_test(pSuite, "test of bignum_int_trim_tail_1", test_bignum_int_trim_tail_1)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_trim_tail_2", test_bignum_int_trim_tail_2)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_trim_tail_3", test_bignum_int_trim_tail_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

void test_bignum_int_trim_head_1()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_2()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_3()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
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
    if ((NULL == CU_add_test(pSuite, "test of bignum_int_trim_head_1", test_bignum_int_trim_head_1)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_trim_head_2", test_bignum_int_trim_head_2)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_trim_head_3", test_bignum_int_trim_head_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

void test_bignum_int_trim_head_zero_1()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_head_zero(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_zero_2()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_head_zero(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_zero_3()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    len = bignum_int_trim_head_zero(num, len);
    CU_ASSERT_EQUAL(len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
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
    if ((NULL == CU_add_test(pSuite, "test of bignum_int_trim_head_zero_1", test_bignum_int_trim_head_zero_1)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_trim_head_zero_2", test_bignum_int_trim_head_zero_