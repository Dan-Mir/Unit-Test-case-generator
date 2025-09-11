
#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int bm_string_match_test_suite_init(void)
{
    return 0;
}

int bm_string_match_test_suite_cleanup(void)
{
    return 0;
}

void test_bm_string_match_empty_text(void)
{
    CU_ASSERT_EQUAL(bm_string_match("", ""), 0);
}

void test_bm_string_match_empty_pattern(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abc", ""), 0);
}

void test_bm_string_match_no_match(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abc", "xyz"), 0);
}

void test_bm_string_match_match(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abc", "abc"), 0);
}

void test_bm_string_match_match_with_offset(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abc"), 3);
}

void test_bm_string_match_match_with_offset_2(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "bc"), 2);
}

void test_bm_string_match_match_with_offset_3(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "c"), 4);
}

void test_bm_string_match_match_with_offset_4(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "ab"), 0);
}

void test_bm_string_match_match_with_offset_5(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "bcab"), 3);
}

void test_bm_string_match_match_with_offset_6(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cab"), 4);
}

void test_bm_string_match_match_with_offset_7(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcab"), 3);
}

void test_bm_string_match_match_with_offset_8(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabc"), 4);
}

void test_bm_string_match_match_with_offset_9(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabc"), 0);
}

void test_bm_string_match_match_with_offset_10(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_11(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_12(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_13(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_14(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_15(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_16(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_17(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_18(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_19(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_20(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_21(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_22(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_23(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_24(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_25(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_26(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_27(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_28(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_29(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_30(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_31(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_32(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_33(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_34(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_35(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_36(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_37(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_38(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_39(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_40(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_41(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_42(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_43(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_44(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_45(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_46(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_47(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_48(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_49(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_50(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "cabcde"), 4);
}

void test_bm_string_match_match_with_offset_51(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcde"), 0);
}

void test_bm_string_match_match_with_offset_52(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc", "abcabcd"), 3);
}

void test_bm_string_match_match_with_offset_53(void)
{
    CU_ASSERT_EQUAL(bm_string_match("abcabc