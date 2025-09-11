
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int kmp_text_match_test_001()
{
    const char *text = "abcabcabc";
    const char *pattern = "abc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, 0);
    return 0;
}

int kmp_text_match_test_002()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, 0);
    return 0;
}

int kmp_text_match_test_003()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, 0);
    return 0;
}

int kmp_text_match_test_004()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcab";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_005()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcd";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_006()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_007()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_008()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_009()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_010()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_011()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_012()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_013()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_014()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_015()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_016()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_017()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_018()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_019()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_020()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_021()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_022()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_023()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_024()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_025()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_026()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabcabc";
    int index = kmp_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(index, -1);
    return 0;
}

int kmp_text_match_test_027()
{
    const char *text = "abcabcabc";
    const char *pattern = "abcabcabcabcabcabcabcabcabcabcabc