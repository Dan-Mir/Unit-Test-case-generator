
#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

/*
CONTENT OF bm.c*/

/**
 * @brief BM algorithm to find the match substring.
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int bm_text_match(const char *text,
                  unsigned int text_len,
                  const char *pattern,
                  unsigned int pat_len)
{
    if (text == NULL || pattern == NULL || text_len == 0 || pat_len == 0) {
        return -1;
    }

    int bad_chars[256];
    bm_calculate_bad_chars(pattern, pat_len, bad_chars);

    int i = 0;
    int j = 0;
    while (i < text_len) {
        while (j >= 0 && text[i] != pattern[j]) {
            j = bad_chars[text[i]];
        }
        ++i;
        ++j;
        if (j == pat_len) {
            return i - j;
        }
    }

    return -1;
}

/**
 * @brief BM algorithm to find the match substring.
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int bm_string_match(const char *text, const char *pattern)
{
    if (text == NULL || pattern == NULL) {
        return -1;
    }

    return bm_text_match(text, strlen(text), pattern, strlen(pattern));
}


/*
CONTENT OF bm_test.c*/

#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

/**
 * @brief Test case for bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @param expected  The expected result.
 */
STATIC void test_bm_text_match(const char *text,
                               unsigned int text_len,
                               const char *pattern,
                               unsigned int pat_len,
                               int expected)
{
    int result = bm_text_match(text, text_len, pattern, pat_len);
    CU_ASSERT_EQUAL(result, expected);
}

/**
 * @brief Test case for bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @param expected  The expected result.
 */
STATIC void test_bm_string_match(const char *text, const char *pattern, int expected)
{
    int result = bm_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, expected);
}

/**
 * @brief Test case for bm_calculate_bad_chars().
 *
 * @param pattern   The pattern string.
 * @param len       The length of pattern string.
 * @param bad_chars The bad chars.
 */
STATIC void test_bm_calculate_bad_chars(const char *pattern, int len, int *bad_chars)
{
    bm_calculate_bad_chars(pattern, len, bad_chars);
    for (int i = 0; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

/**
 * @brief Test case for bm_calculate_bad_chars().
 *
 * @param pattern   The pattern string.
 * @param len       The length of pattern string.
 * @param bad_chars The bad chars.
 */
STATIC void test_bm_calculate_bad_chars_1(const char *pattern, int len, int *bad_chars)
{
    bm_calculate_bad_chars(pattern, len, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
    CU_ASSERT_EQUAL(bad_chars['d'], 3);
    CU_ASSERT_EQUAL(bad_chars['e'], 4);
    CU_ASSERT_EQUAL(bad_chars['f'], 5);
    CU_ASSERT_EQUAL(bad_chars['g'], 6);
    CU_ASSERT_EQUAL(bad_chars['h'], 7);
    CU_ASSERT_EQUAL(bad_chars['i'], 8);
    CU_ASSERT_EQUAL(bad_chars['j'], 9);
    CU_ASSERT_EQUAL(bad_chars['k'], 10);
    CU_ASSERT_EQUAL(bad_chars['l'], 11);
    CU_ASSERT_EQUAL(bad_chars['m'], 12);
    CU_ASSERT_EQUAL(bad_chars['n'], 13);
    CU_ASSERT_EQUAL(bad_chars['o'], 14);
    CU_ASSERT_EQUAL(bad_chars['p'], 15);
    CU_ASSERT_EQUAL(bad_chars['q'], 16);
    CU_ASSERT_EQUAL(bad_chars['r'], 17);
    CU_ASSERT_EQUAL(bad_chars['s'], 18);
    CU_ASSERT_EQUAL(bad_chars['t'], 19);
    CU_ASSERT_EQUAL(bad_chars['u'], 20);
    CU_ASSERT_EQUAL(bad_chars['v'], 21);
    CU_ASSERT_EQUAL(bad_chars['w'], 22);
    CU_ASSERT_EQUAL(bad_chars['x'], 23);
    CU_ASSERT_EQUAL(bad_chars['y'], 24);
    CU_ASSERT_EQUAL(bad_chars['z'], 25);
}

/**
 * @brief Test case for bm_calculate_bad_chars().
 *
 * @param pattern   The pattern string.
 * @param len       The length of pattern string.
 * @param bad_chars The bad chars.
 */
STATIC void test_bm_calculate_bad_chars_2(const char *pattern, int len, int *bad_chars)
{
    bm_calculate_bad_chars(pattern, len, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
    CU_ASSERT_EQUAL(bad_chars['d'], 3);
    CU_ASSERT_EQUAL(bad_chars['e'], 4);
    CU_ASSERT_EQUAL(bad_chars['f'], 5);
    CU_ASSERT_EQUAL(bad_chars['g'], 6);
    CU_ASSERT_EQUAL(bad_chars['h'], 7);
    CU_ASSERT_EQUAL(bad_chars['i'], 8);
    CU_ASSERT_EQUAL(bad_chars['j'], 9);
    CU_ASSERT_EQUAL(bad_chars['k'], 10);
    CU_ASSERT_EQUAL(bad_chars['l'], 11);
    CU_ASSERT_EQUAL(bad_chars['m'], 12);
    CU_ASSERT_EQUAL(bad_chars['n'], 13);
    CU_ASSERT_EQUAL(bad_chars['o'], 14);
    CU_ASSERT_EQUAL(bad_chars['p'], 15);
    CU_ASSERT_EQUAL(bad_chars['q'], 16);
    CU_ASSERT_EQUAL(bad_chars['r'], 17);
    CU_ASSERT_EQUAL(bad_chars['s'], 18);
    CU_ASSERT_EQUAL(bad_chars['t'], 19);
    CU_ASSERT_EQUAL(bad_chars['u'], 20);
    CU_ASSERT_EQUAL(bad_chars['v'], 21);
    CU_ASSERT_EQUAL(bad_chars['w'], 22);
    CU_ASSERT_EQUAL(bad_chars['x'], 23);
    CU_ASSERT_EQUAL(bad_chars['y'], 24);
    CU_ASSERT_EQUAL(bad_chars['z'], 25);
}

/**
 * @brief Test case for bm_calculate_bad_chars().
 *
 * @param pattern   The pattern string.
 * @param len       The length of pattern string.
 * @param bad_chars The bad chars.
 */
STATIC void test_bm_calculate_bad_chars_3(const char *pattern, int len, int *bad_chars)
{
    bm_calculate_bad_chars(pattern, len, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
    CU_ASSERT_EQUAL(bad_chars['d'], 3);
    CU_ASSERT_EQUAL(bad_chars['e'], 4);
    CU_ASSERT_EQUAL(bad_chars['f'], 5);
    CU_ASSERT_EQUAL(bad_chars['g'], 6);
    CU_ASSERT_EQUAL(bad_chars['h'], 7);
    CU_ASSERT_EQUAL(bad_chars['i'], 8);
    CU_ASSERT_EQUAL(bad_chars['j'], 9);
    CU_ASSERT_EQUAL(bad_chars['k'], 10);
    CU_ASSERT_EQUAL(bad_chars['l'], 11);
    CU_ASSERT_EQUAL(bad_chars['m'], 12);
    CU_ASSERT_EQUAL(bad_chars['n'], 13);
    CU_ASSERT_EQUAL(bad_chars['o'], 14);
    CU_ASSERT_EQUAL(bad_chars['p'], 15);
    CU_ASSERT_EQUAL(bad_chars['q'], 16);
    CU_ASSERT_EQUAL(bad_chars['r'], 17);
    CU_ASSERT_EQUAL(bad_chars['s'], 18);
    CU_ASSERT_EQUAL(bad_chars['t'], 19);
    CU_ASSERT_EQUAL(bad_chars['u'], 20);
    CU_ASSERT_EQUAL(bad_chars['v'], 21);
    CU_ASSERT_EQUAL(bad_chars['w'], 22);
    CU_ASSERT_EQUAL(bad_chars['x'], 23);
    CU_ASSERT_EQUAL(bad_chars['y'], 24);
    CU