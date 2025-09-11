
#include "../../../codebase/ac.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdio.h>
#include <string.h>

void test_ac_trie_delete_empty_trie()
{
    ACTrie *trie = ac_trie_init();
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_empty_string()
{
    ACTrie *trie = ac_trie_init();
    ac_trie_insert(trie, "test", 4);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "", 0), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_non_existing_string()
{
    ACTrie *trie = ac_trie_init();
    ac_trie_insert(trie, "test", 4);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test1", 5), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string()
{
    ACTrie *trie = ac_trie_init();
    ac_trie_insert(trie, "test", 4);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string_with_children()
{
    ACTrie *trie = ac_trie_init();
    ac_trie_insert(trie, "test", 4);
    ac_trie_insert(trie, "test1", 5);
    ac_trie_insert(trie, "test2", 5);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string_with_children_and_siblings()
{
    ACTrie *trie = ac_trie_init();
    ac_trie_insert(trie, "test", 4);
    ac_trie_insert(trie, "test1", 5);
    ac_trie_insert(trie, "test2", 5);
    ac_trie_insert(trie, "test3", 5);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string_with_children_and_siblings_and_grandchildren()
{
    ACTrie *trie = ac_trie_init();
    ac_trie_insert(trie, "test", 4);
    ac_trie_insert(trie, "test1", 5);
    ac_trie_insert(trie, "test2", 5);
    ac_trie_insert(trie, "test3", 5);
    ac_trie_insert(trie, "test4", 5);
    ac_trie_insert(trie, "test5", 5);
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string_with_children_and_siblings_and_grandchildren_and_great_grandchildren()
{
    ACTrie *trie = ac_trie_init();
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
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string_with_children_and_siblings_and_grandchildren_and_great_grandchildren_and_great_great_grandchildren()
{
    ACTrie *trie = ac_trie_init();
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
    CU_ASSERT_EQUAL(ac_trie_delete(trie, "test", 4), 0);
    ac_trie_destroy(trie);
}

void test_ac_trie_delete_existing_string_with_children_and_siblings_and_grandchildren_and_great_grandchildren_and_great_great_grandchildren_and_great_great_great_grandchildren()
{
    ACTrie *trie = ac_trie_init();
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
    ac_trie_insert(trie, "