// slices/ac/generated_tests/ac_trie_char_dup_CodeLlama-13b-hf.c
#include "../../../codebase/ac.h"
#include "CUnit/Basic.h"
#include <stdlib.h>

void test_ac_trie_char_dup_1(void)
{
    char value = 'a';
    char *dup = ac_trie_char_dup(value);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

void test_ac_trie_char_dup_2(void)
{
    char value = 'b';
    char *dup = ac_trie_char_dup(value);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

void test_ac_trie_char_dup_3(void)
{
    char value = 'c';
    char *dup = ac_trie_char_dup(value);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

int main(void)
{
    if (CUE_SUCCESS != CU_initialize_registry()) return CU_get_error();
    CU_pSuite s = CU_add_suite("ac_trie_char_dup", NULL, NULL);
    if (!s) { CU_cleanup_registry(); return CU_get_error(); }

    if (!CU_add_test(s, "dup a", test_ac_trie_char_dup_1) ||
        !CU_add_test(s, "dup b", test_ac_trie_char_dup_2) ||
        !CU_add_test(s, "dup c", test_ac_trie_char_dup_3)) {
        CU_cleanup_registry(); return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
