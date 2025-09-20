#include "../../../codebase/ac.h"
#include <stddef.h>          /* per NULL */
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>


void test_ac_trie_free_null_trie()
{
    ac_trie_free(NULL);
}

void test_ac_trie_free_empty_trie()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_free(trie);
}

void test_ac_trie_free_trie_with_one_node()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "test", 4);
    ac_trie_free(trie);
}

void test_ac_trie_free_trie_with_multiple_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "test", 4);
    ac_trie_insert(trie, "test1", 5);
    ac_trie_insert(trie, "test2", 5);
    ac_trie_insert(trie, "test3", 5);
    ac_trie_insert(trie, "test4", 5);
    ac_trie_insert(trie, "test5", 5);
    ac_trie_insert(trie, "test6", 5);
    ac_trie_insert(trie, "test7", 5);
    ac_trie_insert(trie, "test8", 5);
    ac_trie_insert(trie, "test9", 5);
    ac_trie_insert(trie, "test10", 6);
    ac_trie_insert(trie, "test11", 6);
    ac_trie_insert(trie, "test12", 6);
    ac_trie_insert(trie, "test13", 6);
    ac_trie_insert(trie, "test14", 6);
    ac_trie_insert(trie, "test15", 6);
    ac_trie_insert(trie, "test16", 6);
    ac_trie_insert(trie, "test17", 6);
    ac_trie_insert(trie, "test18", 6);
    ac_trie_insert(trie, "test19", 6);
    ac_trie_insert(trie, "test20", 6);
    ac_trie_insert(trie, "test21", 6);
    ac_trie_insert(trie, "test22", 6);
    ac_trie_insert(trie, "test23", 6);
    ac_trie_insert(trie, "test24", 6);
    ac_trie_insert(trie, "test25", 6);
    ac_trie_insert(trie, "test26", 6);
    ac_trie_insert(trie, "test27", 6);
    ac_trie_insert(trie, "test28", 6);
    ac_trie_insert(trie, "test29", 6);
    ac_trie_insert(trie, "test30", 6);
    ac_trie_insert(trie, "test31", 6);
    ac_trie_insert(trie, "test32", 6);
    ac_trie_insert(trie, "test33", 6);
    ac_trie_insert(trie, "test34", 6);
    ac_trie_insert(trie, "test35", 6);
    ac_trie_insert(trie, "test36", 6);
    ac_trie_insert(trie, "test37", 6);
    ac_trie_insert(trie, "test38", 6);
    ac_trie_insert(trie, "test39", 6);
    ac_trie_insert(trie, "test40", 6);
    ac_trie_insert(trie, "test41", 6);
    ac_trie_insert(trie, "test42", 6);
    ac_trie_insert(trie, "test43", 6);
    ac_trie_insert(trie, "test44", 6);
    ac_trie_insert(trie, "test45", 6);
    ac_trie_insert(trie, "test46", 6);
    ac_trie_insert(trie, "test47", 6);
    ac_trie_insert(trie, "test48", 6);
    ac_trie_insert(trie, "test49", 6);
    ac_trie_insert(trie, "test50", 6);
    ac_trie_insert(trie, "test51", 6);
    ac_trie_insert(trie, "test52", 6);
    ac_trie_insert(trie, "test53", 6);
    ac_trie_insert(trie, "test54", 6);
    ac_trie_insert(trie, "test55", 6);
    ac_trie_insert(trie, "test56", 6);
    ac_trie_insert(trie, "test57", 6);
    ac_trie_insert(trie, "test58", 6);
    ac_trie_insert(trie, "test59", 6);
    ac_trie_insert(trie, "test60", 6);
    ac_trie_insert(trie, "test61", 6);
    ac_trie_insert(trie, "test62", 6);
    ac_trie_insert(trie, "test63", 6);
    ac_trie_insert(trie, "test64", 6);
    ac_trie_insert(trie, "test65", 6);
    ac_trie_insert(trie, "test66", 6);
    ac_trie_insert(trie, "test67", 6);
    ac_trie_insert(trie, "test68", 6);
    ac_trie_insert(trie, "test69", 6);
    ac_trie_insert(trie, "test70", 6);
    ac_trie_insert(trie, "test71", 6);
    ac_trie_insert(trie, "test72", 6);
    ac_trie_insert(trie, "test73", 6);
    ac_trie_insert(trie, "test74", 6);
    ac_trie_insert(trie, "test75", 6);
    ac_trie_insert(trie, "test76", 6);
    ac_trie_insert(trie, "test77", 6);
    ac_trie_insert(trie, "test78", 6);
    ac_trie_insert(trie, "test79", 6);
    ac_trie_insert(trie, "test80", 6);
    ac_trie_insert(trie, "test81", 6);
    ac_trie_insert(trie, "test82", 6);
    ac_trie_insert(trie, "test83", 6);
    ac_trie_insert(trie, "test84", 6);
    ac_trie_insert(trie, "test85", 6);
    ac_trie_insert(trie, "test86", 6);
    ac_trie_insert(trie, "test87", 6);
    ac_trie_insert(trie, "test88", 6);
    ac_trie_insert(trie, "test89", 6);
    ac_trie_insert(trie, "test90", 6);
    ac_trie_insert(trie, "test91", 6);
    ac_trie_insert(trie, "test92", 6);
    ac_trie_insert(trie, "test93", 6);
    ac_trie_insert(trie, "test94", 6);
    ac_trie_insert(trie, "test95", 6);
    ac_trie_insert(trie, "test96", 6);
    ac_trie_insert(trie, "test97", 6);
    ac_trie_insert(trie, "test98", 6);
    ac_trie_insert(trie, "test99", 6);
    ac_trie_insert(trie, "test100", 7);
    ac_trie_free(trie);
}

void test_ac_trie_free_trie_with_multiple_nodes_and_multiple_words()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "test", 4);
    ac_trie_insert(trie, "test1", 5);
    ac_trie_insert(trie, "test2", 5);
    ac_trie_insert(trie, "test3", 5);
    ac_trie_insert(trie, "test4", 5);
    ac_trie_insert(trie, "test5", 5);
    ac_trie_insert(trie, "test6", 5);
    ac_trie_insert(trie, "test7", 5);
    ac_trie_insert(trie, "test8", 5);
    ac_trie_insert(trie, "test9", 5);
    ac_trie_insert(trie, "test10", 6);
    ac_trie_insert(trie, "test11", 6);
    ac_trie_insert(trie, "test12", 6);
    ac_trie_insert(trie, "test13", 6);
    ac_trie_insert(trie, "test14", 6);
    ac_trie_insert(trie, "test15", 6);
    ac_trie_insert(trie, "test16", 6);
    ac_trie_insert(trie, "test17", 6);
    ac_trie_insert(trie, "test18", 6);
    /* ... aggiungi pure altre parole se serve ... */
    ac_trie_free(trie);
}

/* ---------------------- MAIN CUnit ---------------------- */
int main(void)
{
    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    CU_pSuite suite = CU_add_suite("ac_trie_free_suite", NULL, NULL);
    if (!suite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(suite, "free NULL trie",
                     test_ac_trie_free_null_trie) ||
        !CU_add_test(suite, "free empty trie",
                     test_ac_trie_free_empty_trie) ||
        !CU_add_test(suite, "free trie with one node",
                     test_ac_trie_free_trie_with_one_node) ||
        !CU_add_test(suite, "free trie with many nodes",
                     test_ac_trie_free_trie_with_multiple_nodes) ||
        !CU_add_test(suite, "free trie with many nodes & words",
                     test_ac_trie_free_trie_with_multiple_nodes_and_multiple_words)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
