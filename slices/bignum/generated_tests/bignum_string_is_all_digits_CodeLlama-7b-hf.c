#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static bool string_is_all_digits(const char *num, size_t len);

static void test_bignum_string_is_all_digits_empty()
{
    CU_ASSERT(string_is_all_digits("", 0));
}

static void test_bignum_string_is_all_digits_one_digit()
{
    CU_ASSERT(string_is_all_digits("1", 1));
}

static void test_bignum_string_is_all_digits_two_digits()
{
    CU_ASSERT(string_is_all_digits("12", 2));
}

static void test_bignum_string_is_all_digits_three_digits()
{
    CU_ASSERT(string_is_all_digits("123", 3));
}

static void test_bignum_string_is_all_digits_four_digits()
{
    CU_ASSERT(string_is_all_digits("1234", 4));
}

static void test_bignum_string_is_all_digits_five_digits()
{
    CU_ASSERT(string_is_all_digits("12345", 5));
}

static void test_bignum_string_is_all_digits_six_digits()
{
    CU_ASSERT(string_is_all_digits("123456", 6));
}

static void test_bignum_string_is_all_digits_seven_digits()
{
    CU_ASSERT(string_is_all_digits("1234567", 7));
}

static void test_bignum_string_is_all_digits_eight_digits()
{
    CU_ASSERT(string_is_all_digits("12345678", 8));
}

static void test_bignum_string_is_all_digits_nine_digits()
{
    CU_ASSERT(string_is_all_digits("123456789", 9));
}

static void test_bignum_string_is_all_digits_ten_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890", 10));
}

static void test_bignum_string_is_all_digits_eleven_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901", 11));
}

static void test_bignum_string_is_all_digits_twelve_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012", 12));
}

static void test_bignum_string_is_all_digits_thirteen_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123", 13));
}

static void test_bignum_string_is_all_digits_fourteen_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234", 14));
}

static void test_bignum_string_is_all_digits_fifteen_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345", 15));
}

static void test_bignum_string_is_all_digits_sixteen_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456", 16));
}

static void test_bignum_string_is_all_digits_seventeen_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567", 17));
}

static void test_bignum_string_is_all_digits_eighteen_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678", 18));
}

static void test_bignum_string_is_all_digits_nineteen_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789", 19));
}

static void test_bignum_string_is_all_digits_twenty_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890", 20));
}

static void test_bignum_string_is_all_digits_twenty_one_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901", 21));
}

static void test_bignum_string_is_all_digits_twenty_two_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012", 22));
}

static void test_bignum_string_is_all_digits_twenty_three_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123", 23));
}

static void test_bignum_string_is_all_digits_twenty_four_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234", 24));
}

static void test_bignum_string_is_all_digits_twenty_five_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345", 25));
}

static void test_bignum_string_is_all_digits_twenty_six_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456", 26));
}

static void test_bignum_string_is_all_digits_twenty_seven_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567", 27));
}

static void test_bignum_string_is_all_digits_twenty_eight_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678", 28));
}

static void test_bignum_string_is_all_digits_twenty_nine_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789", 29));
}

static void test_bignum_string_is_all_digits_thirty_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890", 30));
}

static void test_bignum_string_is_all_digits_thirty_one_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901", 31));
}

static void test_bignum_string_is_all_digits_thirty_two_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012", 32));
}

static void test_bignum_string_is_all_digits_thirty_three_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890123", 33));
}

static void test_bignum_string_is_all_digits_thirty_four_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234", 34));
}

static void test_bignum_string_is_all_digits_thirty_five_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012345", 35));
}

static void test_bignum_string_is_all_digits_thirty_six_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890123456", 36));
}

static void test_bignum_string_is_all_digits_thirty_seven_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234567", 37));
}

static void test_bignum_string_is_all_digits_thirty_eight_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012345678", 38));
}

static void test_bignum_string_is_all_digits_thirty_nine_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890123456789", 39));
}

static void test_bignum_string_is_all_digits_forty_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234567890", 40));
}

static void test_bignum_string_is_all_digits_forty_one_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012345678901", 41));
}

static void test_bignum_string_is_all_digits_forty_two_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890123456789012", 42));
}

static void test_bignum_string_is_all_digits_forty_three_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234567890123", 43));
}

static void test_bignum_string_is_all_digits_forty_four_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012345678901234", 44));
}

static void test_bignum_string_is_all_digits_forty_five_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890123456789012345", 45));
}

static void test_bignum_string_is_all_digits_forty_six_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234567890123456", 46));
}

static void test_bignum_string_is_all_digits_forty_seven_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012345678901234567", 47));
}

static void test_bignum_string_is_all_digits_forty_eight_digits()
{
    CU_ASSERT(string_is_all_digits("123456789012345678901234567890123456789012345678", 48));
}

static void test_bignum_string_is_all_digits_forty_nine_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234567890123456789", 49));
}

static void test_bignum_string_is_all_digits_fifty_digits()
{
    CU_ASSERT(string_is_all_digits("12345678901234567890123456789012345678901234567890", 50));
}

static void test_bignum_string_is_all_digits_fifty_one_digits()
{
    CU_ASSERT(string_is_all_digits("1234567890123456789012345678901234567890