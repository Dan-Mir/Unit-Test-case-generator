
#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

/*
CONTENT OF bm.c*/

/**
 * @brief Calculate the bad character table.
 *
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @param bad_chars The bad character table.
 */
void bm_calculate_bad_chars(const char *pattern,
                            unsigned int pat_len,
                            int bad_chars[])
{
    for (int i = 0; i < 256; ++i) {
        bad_chars[i] = -1;
    }

    for (int i = 0; i < pat_len; ++i) {
        bad_chars[(int)pattern[i]] = i;
    }
}

/**
 * @brief Calculate the good suffixes.
 *
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @param good_suffixes The good suffixes.
 */
void bm_calculate_good_suffixes(const char *pattern,
                                unsigned int pat_len,
                                int good_suffixes[])
{
    good_suffixes[pat_len] = pat_len;
    int k = pat_len - 1;
    int j = 0;
    while (k >= 0) {
        if (pattern[k] == pattern[j]) {
            good_suffixes[k] = j + 1;
            --k;
            ++j;
        } else {
            if (j == 0) {
                good_suffixes[k] = 0;
                --k;
            } else {
                j = good_suffixes[j - 1];
            }
        }
    }
}

/**
 * @brief Move by good suffixes.
 *
 * @param good_suffixes The good suffixes.
 * @param pat_len       The length of pattern string.
 * @param i             The index.
 * @return int          The move distance.
 */
int bm_move_by_good_suffixes(int good_suffixes[],
                             unsigned int pat_len,
                             int i)
{
    int j = i - good_suffixes[i];
    if (j < 0) {
        j = 0;
    }
    return i - j;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match(const char *text,
                       unsigned int text_len,
                       const char *pattern,
                       unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_1(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match_1(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_2(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match_2(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_3(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match_3(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_4(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match_4(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_5(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match_5(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_6(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text, text_len, pattern, pat_len);
    return index;
}

/**
 * @brief Test bm_string_match().
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_string_match_6(const char *text, const char *pattern)
{
    int index = bm_string_match(text, pattern);
    return index;
}

/**
 * @brief Test bm_text_match().
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int test_bm_text_match_7(const char *text,
                         unsigned int text_len,
                         const char *pattern,
                         unsigned int pat_len)
{
    int index = bm_text_match(text,