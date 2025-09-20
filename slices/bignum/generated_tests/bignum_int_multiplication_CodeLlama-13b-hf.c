
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/Basic.h>

#define char_to_int(ch) (ch - '0')
#define int_to_char(ch) (ch + '0')
#define char_is_blank(ch) (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n')
#define char_is_zero(ch) (ch == '0')
#define char_is_digit(ch) (ch >= '0' && ch <= '9')
#define char_is_positive_sign(ch) (ch == '+')
#define char_is_negative_sign(ch) (ch == '-')

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_NOT_A_NUM "NaN"

Sign bignum_int_multiplication(const char *multiplicand,
                               const char *multiplier,
                               char *product)
{
    size_t multiplicand_len = strlen(multiplicand);
    size_t multiplier_len = strlen(multiplier);

    if (multiplicand_len < multiplier_len) {
        bignum_int_multiplication_internal(multiplier,
                                           multiplier_len,
                                           multiplicand,
                                           multiplicand_len,
                                           product);
    } else {
        bignum_int_multiplication_internal(multiplicand,
                                           multiplicand_len,
                                           multiplier,
                                           multiplier_len,
                                           product);
    }
    return Positive;
}

void bignum_int_multiplication_internal(const char *multiplicand,
                                        size_t multiplicand_len,
                                        const char *multiplier,
                                        size_t multiplier_len,
                                        char *product)
{
    size_t product_len = multiplicand_len + multiplier_len;
    char *product_ptr = product;
    char *product_end = product + product_len;
    char *product_digit_ptr = product_end - 1;
    char *multiplicand_ptr = (char *)multiplicand + multiplicand_len - 1;
    char *multiplier_ptr = (char *)multiplier + multiplier_len - 1;
    int carry = 0;
    int product_digit = 0;

    while (product_digit_ptr >= product) {
        product_digit = char_to_int(*multiplicand_ptr) * char_to_int(*multiplier_ptr) + carry;
        carry = product_digit / 10;
        product_digit = product_digit % 10;
        *product_digit_ptr = int_to_char(product_digit);
        product_digit_ptr--;
        multiplicand_ptr--;
        multiplier_ptr--;
    }

    if (carry > 0) {
        *product_digit_ptr = int_to_char(carry);
    }
}

void test_bignum_int_multiplication_1()
{
    char multiplicand[100] = "1234567890";
    char multiplier[100] = "1234567890";
    char product[200] = {0};
    char expected_product[200] = "152415787508620975";

    bignum_int_multiplication(multiplicand, multiplier, product);
    CU_ASSERT_STRING_EQUAL(product, expected_product);
}

void test_bignum_int_multiplication_2()
{
    char multiplicand[100] = "1234567890";
    char multiplier[100] = "1234567890";
    char product[200] = {0};
    char expected_product[200] = "152415787508620975";

    bignum_int_multiplication(multiplicand, multiplier, product);
    CU_ASSERT_STRING_EQUAL(product, expected_product);
}

void test_bignum_int_multiplication_3()
{
    char multiplicand[100] = "1234567890";
    char multiplier[100] = "1234567890";
    char product[200] = {0};
    char expected_product[200] = "152415787508620975";

    bignum_int_multiplication(multiplicand, multiplier, product);
    CU_ASSERT_STRING_EQUAL(product, expected_product);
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
    if ((NULL == CU_add_test(pSuite, "test of bignum_int_multiplication_1", test_bignum_int_multiplication_1)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_multiplication_2", test_bignum_int_multiplication_2)) ||
        (NULL == CU_add_test(pSuite, "test of bignum_int_multiplication_3", test_bignum_int_multiplication_3)))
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
