
#include "../../../codebase/ac.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_ac_trie_free_null()
{
    ac_trie_free(NULL);
}

void test_ac_trie_free_empty()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_free(trie);
}

void test_ac_trie_free_one_node()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_free(trie);
}

void test_ac_trie_free_two_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_free(trie);
}

void test_ac_trie_free_three_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_free(trie);
}

void test_ac_trie_free_four_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_free(trie);
}

void test_ac_trie_free_five_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_free(trie);
}

void test_ac_trie_free_six_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_free(trie);
}

void test_ac_trie_free_seven_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_free(trie);
}

void test_ac_trie_free_eight_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_free(trie);
}

void test_ac_trie_free_nine_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_free(trie);
}

void test_ac_trie_free_ten_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_free(trie);
}

void test_ac_trie_free_eleven_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_free(trie);
}

void test_ac_trie_free_twelve_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_insert(trie, "l", 12);
    ac_trie_free(trie);
}

void test_ac_trie_free_thirteen_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_insert(trie, "l", 12);
    ac_trie_insert(trie, "m", 13);
    ac_trie_free(trie);
}

void test_ac_trie_free_fourteen_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_insert(trie, "l", 12);
    ac_trie_insert(trie, "m", 13);
    ac_trie_insert(trie, "n", 14);
    ac_trie_free(trie);
}

int main(void)
{
    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    CU_pSuite suite = CU_add_suite("ac_trie_free_suite", NULL, NULL);
    if (!suite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* aggiungiamo i test alla suite */
    if (!CU_add_test(suite, "free null", test_ac_trie_free_null) ||
        !CU_add_test(suite, "free empty", test_ac_trie_free_empty) ||
        !CU_add_test(suite, "free one node", test_ac_trie_free_one_node) ||
        !CU_add_test(suite, "free two nodes", test_ac_trie_free_two_nodes) ||
        !CU_add_test(suite, "free three nodes", test_ac_trie_free_three_nodes) ||
        !CU_add_test(suite, "free four nodes", test_ac_trie_free_four_nodes) ||
        !CU_add_test(suite, "free five nodes", test_ac_trie_free_five_nodes) ||
        !CU_add_test(suite, "free six nodes", test_ac_trie_free_six_nodes) ||
        !CU_add_test(suite, "free seven nodes", test_ac_trie_free_seven_nodes) ||
        !CU_add_test(suite, "free eight nodes", test_ac_trie_free_eight_nodes) ||
        !CU_add_test(suite, "free nine nodes", test_ac_trie_free_nine_nodes) ||
        !CU_add_test(suite, "free ten nodes", test_ac_trie_free_ten_nodes) ||
        !CU_add_test(suite, "free eleven nodes", test_ac_trie_free_eleven_nodes) ||
        !CU_add_test(suite, "free twelve nodes", test_ac_trie_free_twelve_nodes) ||
        !CU_add_test(suite, "free thirteen nodes", test_ac_trie_free_thirteen_nodes) ||
        !CU_add_test(suite, "free fourteen nodes", test_ac_trie_free_fourteen_nodes)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* esecuzione in modalità verbosa */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();

    return CU_get_error();
}
