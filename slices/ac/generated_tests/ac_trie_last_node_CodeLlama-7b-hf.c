
#include "ac_trie_last_node.h"
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_ac_trie_last_node_empty()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "", 0));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_one_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "a", 1);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_two_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "ab", 2);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_three_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abc", 3);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_four_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abcd", 4);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abcd", 4));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "d", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_five_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abcde", 5);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abcde", 5));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "d", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "e", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_six_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abcdef", 6);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abcdef", 6));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "d", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "e", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "f", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_seven_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abcdefg", 7);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abcdefg", 7));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "d", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "e", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "f", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "g", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_eight_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abcdefgh", 8);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abcdefgh", 8));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "d", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "e", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "f", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "g", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "h", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abcd", 4));
    ac_trie_free(trie);
}

void test_ac_trie_last_node_nine_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    ac_trie_insert(trie, "abcdefghi", 9);
    CU_ASSERT_PTR_NOT_NULL(ac_trie_last_node(trie, "abcdefghi", 9));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "abc", 3));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "ab", 2));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "a", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "b", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "c", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "d", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "e", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "f", 1));
    CU_ASSERT_PTR_NULL(ac_trie_last_node(trie, "g", 1));
}

int main(void)
{
    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    CU_pSuite suite = CU_add_suite("ac_trie_last_node_suite", NULL, NULL);
    if (!suite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        !CU_add_test(suite, "empty",       test_ac_trie_last_node_empty)       ||
        !CU_add_test(suite, "one char",    test_ac_trie_last_node_one_char)    ||
        !CU_add_test(suite, "two char",    test_ac_trie_last_node_two_char)    ||
        !CU_add_test(suite, "three char",  test_ac_trie_last_node_three_char)  ||
        !CU_add_test(suite, "four char",   test_ac_trie_last_node_four_char)   ||
        !CU_add_test(suite, "five char",   test_ac_trie_last_node_five_char)   ||
        !CU_add_test(suite, "six char",    test_ac_trie_last_node_six_char)    ||
        !CU_add_test(suite, "seven char",  test_ac_trie_last_node_seven_char)  ||
        !CU_add_test(suite, "eight char",  test_ac_trie_last_node_eight_char)  ||
        !CU_add_test(suite, "nine char",   test_ac_trie_last_node_nine_char)
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
