
#include "../../../codebase/ac.h"
#include "CUnit/Basic.h"
#include <stdlib.h>

char *ac_trie_char_dup(char value)
{
    char *dup = (char *)malloc(sizeof(char));
    *dup = value;
    return dup;
}

void test_ac_trie_char_dup_1(void)
{
    char value = 'a';
    char *dup = ac_trie_char_dup(value);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

void test_ac_trie_char_dup_2(void)
{
    char value = 'b';
    char *dup = ac_trie_char_dup(value);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

void test_ac_trie_char_dup_3(void)
{
    char value = 'c';
    char *dup = ac_trie_char_dup(value);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("ac_trie_char_dup", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of ac_trie_char_dup 1", test_ac_trie_char_dup_1)) ||
        (NULL == CU_add_test(pSuite, "test of ac_trie_char_dup 2", test_ac_trie_char_dup_2)) ||
        (NULL == CU_add_test(pSuite, "test of ac_trie_char_dup 3", test_ac_trie_char_dup_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
