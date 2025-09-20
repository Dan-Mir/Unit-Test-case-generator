
#include "../test_bm_string_match.h"
#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int bm_string_match(const char *text, const char *pattern)
{
    return bm_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_bm_string_match_1()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "def"), 3);
}

void test_bm_string_match_2()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "defg"), -1);
}

void test_bm_string_match_3()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abc"), 0);
}

void test_bm_string_match_4()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdef"), 0);
}

void test_bm_string_match_5()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefg"), -1);
}

void test_bm_string_match_6()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefgh"), -1);
}

void test_bm_string_match_7()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghij"), -1);
}

void test_bm_string_match_8()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijk"), -1);
}

void test_bm_string_match_9()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijkl"), -1);
}

void test_bm_string_match_10()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklm"), -1);
}

void test_bm_string_match_11()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmn"), -1);
}

void test_bm_string_match_12()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_13()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_14()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_15()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_16()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_17()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_18()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_19()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_20()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_21()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_22()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_23()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_24()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_25()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_26()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_27()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_28()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_29()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_30()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_31()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_32()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_33()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_34()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_35()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_36()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_37()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_38()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_39()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_40()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_41()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_42()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_43()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_44()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_45()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_46()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_47()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_48()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_49()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_50()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_51()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_52()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_53()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_54()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_55()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_56()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_57()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_58()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_59()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_60()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_61()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_62()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm_string_match_63()
{
    CU_ASSERT_EQUAL(bm_string_match("abcdef", "abcdefghijklmno"), -1);
}

void test_bm