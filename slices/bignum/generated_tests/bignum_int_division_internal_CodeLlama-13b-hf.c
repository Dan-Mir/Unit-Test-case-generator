
#include <CUnit/Basic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_NOT_A_NUM "NaN"

static void bignum_int_division_internal(const char *dividend,
                                         const char *divisor,
                                         char *quotient,
                                         char *remainder)
{
    size_t dividend_len = strlen(dividend);
    size_t divisor_len = strlen(divisor);

    char *tmp_dividend = (char *)malloc(sizeof(char) * (dividend_len + 1));
    char *tmp_diff = (char *)malloc(sizeof(char) * (dividend_len + 1));
    size_t quotient_len = 0;

    /**
     * Treat division as couple of subtractions.
     */

    // 123456 / 789 => first try: 123 / 789 , then move to right
    size_t tmp_dividend_len =
        divisor_len - 1; // just copy 12, 3 will be append in loop
    memcpy(tmp_dividend, dividend, tmp_dividend_len);
    tmp_dividend[tmp_dividend_len] = '\0';
    for (int cursor = tmp_dividend_len; cursor < dividend_len; ++cursor) {
        tmp_dividend_len = bignum_int_append_char(
            tmp_dividend, tmp_dividend_len, dividend[cursor]);

        int times = 0;
        while (bignum_int_compare(tmp_dividend, divisor) >= 0) {
            tmp_dividend_len = bignum_int_subtraction_internal(
                tmp_dividend, divisor, tmp_diff);
            strcpy(tmp_dividend, tmp_diff);
            ++times;
        }

        if (quotient_len != 0 || times != 0) {
            quotient[quotient_len++] = int_to_char(times);
        }
    }

    quotient[quotient_len] = '\0';
    strcpy(remainder, tmp_dividend);

    free(tmp_dividend);
    free(tmp_diff);
}

static void test_bignum_int_division_internal_1()
{
    char dividend[100] = "123456";
    char divisor[100] = "789";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "142");
    CU_ASSERT_STRING_EQUAL(remainder, "8");
}

static void test_bignum_int_division_internal_2()
{
    char dividend[100] = "123456";
    char divisor[100] = "789";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "142");
    CU_ASSERT_STRING_EQUAL(remainder, "8");
}

static void test_bignum_int_division_internal_3()
{
    char dividend[100] = "123456";
    char divisor[100] = "789";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "142");
    CU_ASSERT_STRING_EQUAL(remainder, "8");
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of bignum_int_division_internal_1",
                             test_bignum_int_division_internal_1)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_division_internal_2",
                             test_bignum_int_division_internal_2)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_division_internal_3",
                             test_bignum_int_division_internal_3))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
