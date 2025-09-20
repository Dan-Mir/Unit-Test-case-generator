
#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/*
CONTENT OF bm_test.c*/

/**
 * @file bm_test.c
 *
 * @author hutusi (hutusi@outlook.com)
 *
 * @brief Unit test for bm algorithm.
 *
 * @date 2019-08-10
 *
 * @copyright Copyright (c) 2019, hutusi.com
 *
 */

/**
 * @brief Unit test for bm algorithm.
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int bm_test(const char *text, unsigned int text_len, const char *pattern, unsigned int pat_len)
{
    int bad_chars[256];
    bm_calculate_bad_chars(pattern, pat_len, bad_chars);

    int result = bm_string_match(text, pattern);
    if (result < 0) {
        printf("bm_string_match failed!\n");
        return -1;
    }

    for (int i = 0; i < 256; ++i) {
        if (bad_chars[i] >= 0) {
            printf("bad_chars[%d] = %d\n", i, bad_chars[i]);
        }
    }

    return result;
}

int main(void)
{
    int result = bm_test("abc", 3, "abc", 3);
    if (result < 0) {
        printf("bm_test failed!\n");
        return -1;
    }

    return 0;
}

