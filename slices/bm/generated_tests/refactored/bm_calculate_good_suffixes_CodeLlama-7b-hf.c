
#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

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

    int *good_suffixes = (int *)malloc(sizeof(int) * (pat_len + 1));
    if (good_suffixes == NULL) {
        return -1;
    }

    bm_calculate_good_suffixes(pattern, pat_len, good_suffixes);

    int i = 0;
    int j = 0;
    while (i < text_len && j < pat_len) {
        if (j == -1 || text[i] == pattern[j]) {
            ++i;
            ++j;
        } else {
            j = good_suffixes[j];
        }
    }

    free(good_suffixes);

    if (j == pat_len) {
        return i - j;
    } else {
        return -1;
    }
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

int main() {
    // Example test cases
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("BM Test Suite", 0, 0);

    // Add test cases here using CU_add_test

    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
