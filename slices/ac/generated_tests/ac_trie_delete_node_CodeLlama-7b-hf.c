
#include <CUnit/CUnit.h>
#include "../../../codebase/ac.h"

void test_ac_trie_delete_node_empty_trie(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_delete_node(trie, NULL, "abc", 3, 0);
    CU_ASSERT_EQUAL(trie->root, NULL);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_delete_node(trie, NULL, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_insert(trie, "abe", 3);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_insert(trie, "abe", 3);
    ac_trie_insert(trie, "abf", 3);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_insert(trie, "abe", 3);
    ac_trie_insert(trie, "abf", 3);
    ac_trie_insert(trie, "ac", 2);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_insert(trie, "abe", 3);
    ac_trie_insert(trie, "abf", 3);
    ac_trie_insert(trie, "ac", 2);
    ac_trie_insert(trie, "ad", 2);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children_and_children_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_insert(trie, "abe", 3);
    ac_trie_insert(trie, "abf", 3);
    ac_trie_insert(trie, "ac", 2);
    ac_trie_insert(trie, "ad", 2);
    ac_trie_insert(trie, "ae", 2);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
}

void test_ac_trie_delete_node_empty_str_with_root_and_children_and_children_and_children_and_children_and_children_and_children_and_children_and_children_and_children_and_children(void)
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    ac_trie_insert(trie, "abcd", 4);
    ac_trie_insert(trie, "abce", 4);
    ac_trie_insert(trie, "abcf", 4);
    ac_trie_insert(trie, "abd", 3);
    ac_trie_insert(trie, "abe", 3);
    ac_trie_insert(trie, "abf", 3);
    ac_trie_insert(trie, "ac", 2);
    ac_trie_insert(trie, "ad", 2);
    ac_trie_insert(trie, "ae", 2);
    ac_trie_insert(trie, "af", 2);
    ac_trie_delete_node(trie, trie->root, "", 0, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    ac_trie_free(trie);
