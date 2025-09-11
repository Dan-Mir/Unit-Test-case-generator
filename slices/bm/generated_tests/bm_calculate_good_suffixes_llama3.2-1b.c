
#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/*
CONTENT OF bm_test.c*/

/**
 * @brief Test BM algorithm to find the match substring.
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int bm_test_text_match(const char *text,
                       unsigned int text_len,
                       const char *pattern,
                       unsigned int pat_len)
{
    int good_suffixes[pat_len];
    bm_calculate_good_suffixes(pattern, pat_len, good_suffixes);
    return bm_text_match(text, text_len, pattern, pat_len);
}

/**
 * @brief Test BM algorithm to find the match substring.
 *
 * @param text      The text string.
 * @param pattern   The pattern string.
 * @return int      The first match index, -1 if no match.
 */
int bm_test_string_match(const char *text, const char *pattern)
{
    return bm_string_match(text, pattern);
}

int main(void)
{
    int good_suffixes[3];
    bm_calculate_good_suffixes("abc", 3, good_suffixes);
    printf("good_suffixes[0] = %d\n", good_suffixes[0]);
    printf("good_suffixes[1] = %d\n", good_suffixes[1]);
    printf("good_suffixes[2] = %d\n", good_suffixes[2]);
    return 0;
}

