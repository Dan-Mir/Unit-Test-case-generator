
#include "../../../codebase/bignum.h"
#include <CUnit/Basic.h>

void test_bignum_int_compare_zero_zero()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(BIG_NUM_ZERO), 0);
}

void test_bignum_int_compare_zero_one()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(BIG_NUM_ONE), 1);
}

void test_bignum_int_compare_zero_not_a_num()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(BIG_NUM_NOT_A_NUM), 1);
}

void test_bignum_int_compare_zero_null()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(NULL), 1);
}

void test_bignum_int_compare_zero_empty()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(""), 1);
}

void test_bignum_int_compare_zero_blank()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(" "), 1);
}

void test_bignum_int_compare_zero_negative_sign()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-"), 1);
}

void test_bignum_int_compare_zero_positive_sign()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+"), 1);
}

void test_bignum_int_compare_zero_negative_number()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-1"), 1);
}

void test_bignum_int_compare_zero_positive_number()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+1"), 1);
}

void test_bignum_int_compare_zero_negative_zero()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-0"), 0);
}

void test_bignum_int_compare_zero_positive_zero()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+0"), 0);
}

void test_bignum_int_compare_zero_negative_one()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-1"), 1);
}

void test_bignum_int_compare_zero_positive_one()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+1"), 1);
}

void test_bignum_int_compare_zero_negative_two()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-2"), 1);
}

void test_bignum_int_compare_zero_positive_two()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+2"), 1);
}

void test_bignum_int_compare_zero_negative_three()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-3"), 1);
}

void test_bignum_int_compare_zero_positive_three()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+3"), 1);
}

void test_bignum_int_compare_zero_negative_four()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-4"), 1);
}

void test_bignum_int_compare_zero_positive_four()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+4"), 1);
}

void test_bignum_int_compare_zero_negative_five()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-5"), 1);
}

void test_bignum_int_compare_zero_positive_five()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+5"), 1);
}

void test_bignum_int_compare_zero_negative_six()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-6"), 1);
}

void test_bignum_int_compare_zero_positive_six()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+6"), 1);
}

void test_bignum_int_compare_zero_negative_seven()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-7"), 1);
}

void test_bignum_int_compare_zero_positive_seven()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+7"), 1);
}

void test_bignum_int_compare_zero_negative_eight()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-8"), 1);
}

void test_bignum_int_compare_zero_positive_eight()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+8"), 1);
}

void test_bignum_int_compare_zero_negative_nine()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-9"), 1);
}

void test_bignum_int_compare_zero_positive_nine()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+9"), 1);
}

void test_bignum_int_compare_zero_negative_ten()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-10"), 1);
}

void test_bignum_int_compare_zero_positive_ten()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+10"), 1);
}

void test_bignum_int_compare_zero_negative_eleven()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-11"), 1);
}

void test_bignum_int_compare_zero_positive_eleven()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+11"), 1);
}

void test_bignum_int_compare_zero_negative_twelve()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-12"), 1);
}

void test_bignum_int_compare_zero_positive_twelve()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+12"), 1);
}

void test_bignum_int_compare_zero_negative_thirteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-13"), 1);
}

void test_bignum_int_compare_zero_positive_thirteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+13"), 1);
}

void test_bignum_int_compare_zero_negative_fourteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-14"), 1);
}

void test_bignum_int_compare_zero_positive_fourteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+14"), 1);
}

void test_bignum_int_compare_zero_negative_fifteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-15"), 1);
}

void test_bignum_int_compare_zero_positive_fifteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+15"), 1);
}

void test_bignum_int_compare_zero_negative_sixteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-16"), 1);
}

void test_bignum_int_compare_zero_positive_sixteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+16"), 1);
}

void test_bignum_int_compare_zero_negative_seventeen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-17"), 1);
}

void test_bignum_int_compare_zero_positive_seventeen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+17"), 1);
}

void test_bignum_int_compare_zero_negative_eighteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-18"), 1);
}

void test_bignum_int_compare_zero_positive_eighteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+18"), 1);
}

void test_bignum_int_compare_zero_negative_nineteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-19"), 1);
}

void test_bignum_int_compare_zero_positive_nineteen()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+19"), 1);
}

void test_bignum_int_compare_zero_negative_twenty()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-20"), 1);
}

void test_bignum_int_compare_zero_positive_twenty()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+20"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_one()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-21"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_one()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+21"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_two()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-22"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_two()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+22"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_three()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-23"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_three()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+23"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_four()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-24"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_four()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+24"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_five()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-25"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_five()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+25"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_six()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-26"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_six()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("+26"), 1);
}

void test_bignum_int_compare_zero_negative_twenty_seven()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero("-27"), 1);
}

void test_bignum_int_compare_zero_positive_twenty_seven()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero