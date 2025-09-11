#include "../../../codebase/ac.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdio.h>
#include <string.h>

/* Alcuni codebase non dichiarano init/destroy in ac.h.
   Le ridichiariamo per evitare "implicit declaration". */
ACTrie *ac_trie_init(void);
void    ac_trie_destroy(ACTrie *trie);

/* ---- TEST ---- */

static void test_ac_trie_delete_empty_trie(void)
{
    ACTrie *trie = ac_trie_init();
    CU_ASSERT_PTR_NOT_NULL_FATAL(trie);
    /* cancellare da trie vuoto: atteso 0 (nessun crash) */
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", (unsigned)strlen("test")), 0);
    ac_trie_destroy(trie);
}

static void test_ac_trie_delete_empty_string(void)
{
    ACTrie *trie = ac_trie_init();
    CU_ASSERT_PTR_NOT_NULL_FATAL(trie);

    CU_ASSERT_EQUAL(ac_trie_insert(trie, "test", (unsigned)strlen("test")), 0);
    /* stringa vuota: API dovrebbe no-op e restituire 0 */
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "", 0), 0);

    ac_trie_destroy(trie);
}

static void test_ac_trie_delete_non_existing_string(void)
{
    ACTrie *trie = ac_trie_init();
    CU_ASSERT_PTR_NOT_NULL_FATAL(trie);

    CU_ASSERT_EQUAL(ac_trie_insert(trie, "test", (unsigned)strlen("test")), 0);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test1", (unsigned)strlen("test1")), 0);

    ac_trie_destroy(trie);
}

static void test_ac_trie_delete_existing_string(void)
{
    ACTrie *trie = ac_trie_init();
    CU_ASSERT_PTR_NOT_NULL_FATAL(trie);

    CU_ASSERT_EQUAL(ac_trie_insert(trie, "test", (unsigned)strlen("test")), 0);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", (unsigned)strlen("test")), 0);

    ac_trie_destroy(trie);
}

static void test_ac_trie_delete_prefix_with_children(void)
{
    ACTrie *trie = ac_trie_init();
    CU_ASSERT_PTR_NOT_NULL_FATAL(trie);

    /* 'test' è prefisso di 'test1' e 'test2' */
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "test", 4), 0);
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "test1", 5), 0);
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "test2", 5), 0);

    /* cancellare il nodo termine 'test' senza rompere i figli */
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);

    /* gli altri devono rimanere cancellabili */
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test1", 5), 0);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test2", 5), 0);

    ac_trie_destroy(trie);
}

/* ---- MAIN CUNIT ---- */

int main(void)
{
    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    CU_pSuite suite = CU_add_suite("ac_trie_delete_suite", NULL, NULL);
    if (!suite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(suite, "delete on empty trie", test_ac_trie_delete_empty_trie) ||
        !CU_add_test(suite, "delete empty string",   test_ac_trie_delete_empty_string) ||
        !CU_add_test(suite, "delete non-existing",   test_ac_trie_delete_non_existing_string) ||
        !CU_add_test(suite, "delete existing",       test_ac_trie_delete_existing_string) ||
        !CU_add_test(suite, "delete prefix w/ children", test_ac_trie_delete_prefix_with_children)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
